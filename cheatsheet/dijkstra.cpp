#include <bits/stdc++.h>
using namespace std;
using i64 = int64_t;
using pl = pair<i64, i64>;
template <class T> using vc = vector<T>;
template <class T> using pqmin = priority_queue<T, vector<T>, greater<T>>;
#define em emplace
using Graph = vc<vc<pl>>;
constexpr i64 INF = numeric_limits<i64>::max() / 4;

vc<i64> dijkstra(const vc<vc<pl>> &G, int s) {
  int n = G.size();
  vc<i64> d(n, INF);
  pqmin<pl> pq;
  d[s] = 0;
  pq.em(0, s);
  while (!pq.empty()) {
    auto [dv, v] = pq.top();
    pq.pop();
    if (dv > d[v])
      continue;
    for (auto [to, w] : G[v]) {
      i64 nd = dv + w;
      if (nd >= d[to])
        continue;
      d[to] = nd;
      pq.em(nd, to);
    }
  }
  return d;
}