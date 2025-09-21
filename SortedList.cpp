
#include "SortedList.h"


template<class T>
SortedList<T>::SortedList() {
    head = nullptr;
    currentPos = nullptr;
}

template<class T>
void SortedList<T>::MakeEmpty() {

}

template<class T>
bool SortedList<T>::IsFull() const {
    return false;
}

template<class T>
int SortedList<T>::GetLength() const {
    return length;
}

template<class T>
bool SortedList<T>::Contains(T someItem) {

    NodeT *currN = head;
    while (currN != nullptr)
    {
        if (currN->info == someItem)
        {
            return true;
        }
        if (currN->info > someItem)
        {
            break;
        }
        currN = currN->next;
    }
    return false;
}

template<class T>
void SortedList<T>::PutItem(T item) {

    NodeT *insertNode = new NodeT;
    insertNode->info = item;
    insertNode->next = nullptr;
    ++length;

    NodeT *currN = head;
    NodeT *prevN = nullptr;
    while (currN != nullptr)
    {
        if (item < currN->info)
        {
            insertNode->next = currN;
            break;
        }
        prevN = currN;
        currN = currN->next;
    }

    if (prevN != nullptr)
    {
        prevN->next = insertNode;
    } else
    {
        head = insertNode;
    }
}

template<class T>
void SortedList<T>::DeleteItem(T item) {
//same as unsorted list, refer to lecture sep 9 at 49 min for minor details
}

template<class T>
void SortedList<T>::ResetIterator() {

}

template<class T>
int SortedList<T>::GetNextItem() {



    return T();
}

