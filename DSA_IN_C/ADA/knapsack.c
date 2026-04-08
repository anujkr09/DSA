#include <stdio.h>
int main()
{
    int n, m;

    printf("Enter object size  ");
    scanf("%d", &n);
    int w[n], p[n];
    float res[n];
    printf("Enter weights ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &w[i]);
    }
    printf("Enter profits ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &p[i]);
    }
    for (int i = 0; i < n; i++)
    {
        res[i] = (float)p[i] / w[i];
    }
    printf("\nProfit-to-Weight Ratios:\n");
    for (int i = 0; i < n; i++)
    {
        printf("Item %d: %.2f\n", i + 1, res[i]);
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (res[i] < res[j])
            {
                float temp_r = res[i];
                res[i] = res[j];
                res[j] = temp_r;
                int temp_w = w[i];
                w[i] = w[j];
                w[j] = temp_w;

                int temp_p = p[i];
                p[i] = p[j];
                p[j] = temp_p;
            }
        }
    }
    printf("Enter capacity ");
    scanf("%d", &m);
    int x[n];
    float tp = 0.0;
    for (int i = 0; i < n; i++)
    {
        x[i] = 0;
    }
    for(int i=0;i<n;i++){
        if(w[i]<=m){
            x[i]= 1;
            m= m-w[i];
            tp = tp+p[i];
        } else {
            float fr = (float) m/w[i];
            x[i] = fr;
            tp = tp + p[i]*fr;
            break;
        }
    }
    printf("\nItems taken :\n");
    for (int i = 0; i < n; i++) {
        printf("Item %d: %.2f\n", i + 1, (float)x[i]);
    }
    printf("\nTotal profit: %.2f\n", tp);


    return 0;
}