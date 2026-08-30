#include<bits/stdc++.h>
using namespace std;
int t(int k,double p){
	return ceil((2*k*p)/(5*(p+1)));
}
int s(int k,double p){
	return t(k,p)*p;
}
double a[]={0.64,0.32,0.16,0.08,0.04,0.02,0.01,0.001};
int main(){
	printf("*普通:Common罕见:Unusual稀有:Rare史诗:Epic传奇:Legendary神话:Mythic究极:Ultra超级:Super永恒:Lary");
	printf("合成目标	成功率	预期消耗花瓣数\n");
	printf("普通 → 罕见	64%	约 6.41 张\n");
	printf("罕见 → 稀有	32%	约 10.31 张\n");
	printf("稀有 → 史诗	16%	约 18.13 张\n");
	printf("史诗 → 传奇	8%	约 35.63 张\n");
	printf("传奇 → 神话	4%	约 70.31 张\n");
	printf("神话 → 究极	2%	约 140.63 张\n");
	printf("究极 → 超级	1%	约 281.25 张\n");
	printf("超级 → 永恒	1‰	约 <null> 张\n");
	while(1){
		cout<<"*tips：不要超int范围！"<<endl; 
		cout<<"*合卡消耗级别"<<endl;
		int p;
		printf("*普通:1 罕见:2 稀有:3 史诗:4 传奇:5神话:6 究极:7超级:8\n");
		cin>>p;
		int k;
		printf("*消耗卡张数\n");
		cin>>k;
		cout<<"*预期可合成的次数:"<<t(k,a[p])<<"预期可获得的高级花瓣数量:"<<s(k,p)<<endl;
	}
	return 0;
} 
