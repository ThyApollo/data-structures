//Program 4 - Template Linked List
//Preston Sullivan
//June 15, 2025
//CSC2844 X01
//Description:
//
//SLinkedList.h (header)

template <typename E>
class SNode {
private:
	E elem;								//contents of node
	SNode<E>* next;						//pointer to next node

	template <typename E> friend class SLinkedList;
};

template<typename E>
class SLinkedList
{
public:
	SLinkedList();
	~SLinkedList();
	bool empty() const;
	const E& front() const;
	void addFront(const E& e);
	void removeFront();
	void print();
private:
	SNode<E>* head;						//head of node
};