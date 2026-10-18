package main

type Node struct {
    Val int
    Next *Node
    Random *Node
}

func copyRandomList(head *Node) *Node {
	mp := make(map[*Node]*Node)
	cur := head
	for cur != nil {
		ccur, ok := mp[cur]
		if !ok {
			ccur = &Node{cur.Val, nil, nil}
			mp[cur] = ccur
		}
		if cur.Next != nil {
			cnext, ok := mp[cur.Next]
			if !ok {
				cnext = &Node{cur.Next.Val, nil, nil}
				mp[cur.Next] = cnext
			}
			ccur.Next = cnext
		}
		if cur.Random != nil {
			crandom, ok := mp[cur.Random]
			if !ok {
				crandom = &Node{cur.Random.Val, nil, nil}
				mp[cur.Random] = crandom
			}
			ccur.Random = crandom
		}
		cur = cur.Next
	}
	return mp[head]
}
