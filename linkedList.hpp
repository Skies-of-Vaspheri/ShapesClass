#ifndef LINKLIST_H_INC
#define LINKLIST_H_INC


#include <iostream>


template <typename DataT>
class LinkedListNode
{
    DataT data;
    LinkedListNode * next;
public:
    LinkedListNode(void): next(nullptr) {}

    LinkedListNode(DataT dat): data(dat),next(nullptr) {}
    LinkedListNode(const LinkedListNode<DataT> & other) {
        data = other.getDat();
    };
    LinkedListNode& operator=(const LinkedListNode&) = default;

    DataT& getDat(void) {
        return data;
    }
    void setDat(DataT d) {
        data = d;
        return;
    }

    LinkedListNode* getP(void) const {
        return next;
    }
    void setP(LinkedListNode * n) {
        next = n;
        return;
    }
};

template <typename DataT>
class LinkedList
{
    size_t count;
    LinkedListNode<DataT> * head;
    LinkedListNode<DataT> * tail;
public:
    LinkedList(void);

    LinkedList(DataT dat);

    LinkedList(const LinkedList<DataT> & other);

    ~LinkedList();

    LinkedList& operator=(const LinkedList<DataT> & other);

    //Append New Node
    void operator+=(DataT dat);

    size_t getCount(void) const {
        return count;
    }

    DataT operator[](size_t index) const;
    DataT& operator[](size_t index);

    void insert(size_t index,DataT dat);
    void remove(size_t index);
    size_t find(DataT dat);
};

#ifdef TEMPL_CANT_SEP
    #include "linkedList.defn"
#endif

#endif
