Takes in an input that is formatted like this:
number of nodes, number of edges
urgency of each node(0, ..., n-1)
edge: from, to weight

Based off urgency, the algorithm will find the shortest distance to each node

It will return the order the nodes should be visited and which edges used

Finishes in time complexity O(nlogn+n(VE))
Uses(n+V+E) space
