package main

type ListNode struct {
    Val int
    Next *ListNode
}

func reverseK(n *ListNode, k int) (*ListNode, *ListNode) {
	if n == nil {
		return nil, nil
	}
	dummy := &ListNode{0, n}
	cur := n
	nxt := n.Next
	i := 0
	for nxt!=nil && i<k-1 {
		nxtn := nxt.Next
		nxt.Next = cur
		cur = nxt
		nxt = nxtn
		i += 1
	}
	var end *ListNode
	if i < k-1 {
		nxt = cur
		cur = nil
		for i != 0 {
			nxtn := nxt.Next
			nxt.Next = cur
			cur = nxt
			nxt = nxtn
			i -= 1
		}
		end = nil
	} else {
		end = dummy.Next
		dummy.Next.Next = nxt
		dummy.Next = cur
	}
	return dummy.Next, end
}

func reverseKGroup(head *ListNode, k int) *ListNode {
	dummy := &ListNode{0, head}
	gd := dummy
	ns, ne := reverseK(gd.Next, k)
	for ne != nil {
		gd.Next = ns
		gd = ne
		ns, ne = reverseK(gd.Next, k)
	}
	return dummy.Next
}
