#include <iostream>
#include <queue>
#include <unordered_map>
#include <string>
using namespace std;

// Node structure for Huffman tree
struct Node {
    char ch;
    int freq;
    Node* left;
    Node* right;

    Node(char c, int f) {
        ch = c;
        freq = f;
        left = right = NULL;
    }
};

// Compare function for priority queue (min-heap)
struct Compare {
    bool operator()(Node* a, Node* b) {
        return a->freq > b->freq;
    }
};

// Generate Huffman codes
void getCodes(Node* root, string code, unordered_map<char, string>& codes) {
    if (!root) return;

    // If leaf node
    if (!root->left && !root->right) {
        codes[root->ch] = code;
    }

    getCodes(root->left, code + "0", codes);
    getCodes(root->right, code + "1", codes);
}

// Encode the text using Huffman codes
string encode(string text, unordered_map<char, string>& codes) {
    string result = "";
    for (char ch : text) {
        result += codes[ch];
    }
    return result;
}

// Decode the encoded string
string decode(string encoded, Node* root) {
    string result = "";
    Node* current = root;

    for (char bit : encoded) {
        current = (bit == '0') ? current->left : current->right;

        // If leaf node
        if (!current->left && !current->right) {
            result += current->ch;
            current = root;
        }
    }
    return result;
}

int main() {
    string text = "huffman example";
    unordered_map<char, int> freq;

    // Step 1: Count frequency of each character
    for (char ch : text) {
        freq[ch]++;
    }

    // Step 2: Build a min-heap (priority queue)
    priority_queue<Node*, vector<Node*>, Compare> pq;
    for (auto pair : freq) {
        pq.push(new Node(pair.first, pair.second));
    }

    // Step 3: Build Huffman tree
    while (pq.size() > 1) {
        Node* left = pq.top(); pq.pop();
        Node* right = pq.top(); pq.pop();
        Node* newNode = new Node('\0', left->freq + right->freq);
        newNode->left = left;
        newNode->right = right;
        pq.push(newNode);
    }

    Node* root = pq.top(); // Final root node

    // Step 4: Generate Huffman codes
    unordered_map<char, string> codes;
    getCodes(root, "", codes);

    // Step 5: Print Huffman codes
    cout << "Huffman Codes:\n";
    for (auto pair : codes) {
        cout << "'" << pair.first << "': " << pair.second << endl;
    }

    // Step 6: Encode and decode
    string encoded = encode(text, codes);
    cout << "\nEncoded: " << encoded << endl;

    string decoded = decode(encoded, root);
    cout << "Decoded: " << decoded << endl;

    return 0;
}



