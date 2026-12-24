#include <new>

struct Entry_1403C74E0
{
    unsigned int nKey;                      // 0x00
    unsigned char unk0x04[0xC];             // 0x04

    bool operator<(const Entry_1403C74E0& tOther) const { return nKey < tOther.nKey; }
};

template <typename T>
inline void promote_heap(T* first, long long topPosition, long long position, T value)
{
    for (long long parentPosition = (position - 1) >> 1; (position > topPosition) && (first[parentPosition] < value); parentPosition = (position - 1) >> 1)
    {
        first[position] = first[parentPosition];
        position = parentPosition;
    }
    first[position] = value;
}

template <typename T>
inline void adjust_heap(T* first, long long topPosition, long long heapSize, long long position, const T& value)
{
    long long childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2)
    {
        if (first[childPosition] < first[childPosition - 1])
            --childPosition;
        first[position] = first[childPosition];
        position = childPosition;
    }
    if (childPosition == heapSize)
    {
        first[position] = first[childPosition - 1];
        position = childPosition - 1;
    }
    promote_heap(first, topPosition, position, value);
}

template <typename T>
void make_heap(T* first, T* last);   // 0x00000001403CEAE0

template <typename T>
void sort_heap(T* first, T* last);   // 0x00000001403CE250

// Sorts the entries by their key with a heap (EASTL's make_heap and sort_heap).
// 0x00000001403CE070
void sub_00000001403CE070(Entry_1403C74E0* pFirst, Entry_1403C74E0* pLast)
{
    make_heap(pFirst, pLast);
    sort_heap(pFirst, pLast);
}
