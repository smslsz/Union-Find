#include <iostream>
#define N 1000005
using namespace std;

//并查集支持find和union两种操作
int fa[N]; //记录xd的父节点
int find(int x){ //找到x的根节点
    if(fa[x]!=x) {
        fa[x]=find(fa[x]); //递归找到根节点，同时路径压缩，把x到根节点一路上的点都直接连到根节点上
    }
    return fa[x]; //递归过后x的父节点已经变为根节点
}

void merge(int x, int y){
    int rootx = find(x);
    int rooty = find(y);
    if(rootx==rooty){return;}
    fa[rootx]=rooty;  //若xy不在一棵树上，则连接
}