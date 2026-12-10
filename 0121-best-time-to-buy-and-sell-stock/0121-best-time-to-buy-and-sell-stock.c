int max(int a, int b)
{
    if(a>b) return a;
    else return b;
}

int min(int a, int b)
{
    if(a<b) return a;
    else return b;
}

int maxProfit(int *prices,int pricesSizes)
{
    int best_buy=prices[0];
    int maxProfit = 0;

    for(int i=0;i<pricesSizes;i++)
    {
        if(prices[i]>best_buy)
        {
            maxProfit = max(maxProfit,prices[i]-best_buy);
        }
        else 
        {
            best_buy=min(prices[i],best_buy);
        }
    }
    return maxProfit;
}