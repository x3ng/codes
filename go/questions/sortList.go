package main

type ListNode struct {
    Val int
    Next *ListNode
}

func midNode(h *ListNode) *ListNode {
	s := h
	f := h.Next
	for f!=nil && f.Next!=nil {
		s = s.Next
		f = f.Next.Next
	}
	return s
}

func mergeList(l1, l2 *ListNode) *ListNode {
	dummy := &ListNode{}
	cur := dummy
	for l1!=nil && l2!=nil {
		if l1.Val > l2.Val {
			cur.Next = l2
			l2 = l2.Next
		} else {
			cur.Next = l1
			l1 = l1.Next
		}
		cur = cur.Next
	}
	if l1 == nil {
		cur.Next = l2
	} else {
		cur.Next = l1
	}
	return dummy.Next
}

func sortList(head *ListNode) *ListNode {
	if head==nil || head.Next==nil {
		return head
	}
	m := midNode(head)
	tail := m.Next
	m.Next = nil
	head = sortList(head)
	tail = sortList(tail)
	return mergeList(head, tail)
}
