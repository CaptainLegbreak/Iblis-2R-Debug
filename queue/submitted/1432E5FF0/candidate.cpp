// The code of 0x00000001432AA4B0 with other addresses and constants; the names are placeholders.
struct Allocator_1432E5FF0
{
    virtual void v0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlign);
};
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
// iblis: differs placement new, with the size first
void* sub_00000001432E1660(void*, void*);   // 0x00000001432E1660
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001432E5FF0
void* sub_00000001432E5FF0(Allocator_1432E5FF0* pAllocator, void** ppFrom)
{
    void* pMemory = pAllocator->Allocate(0x38, 8);
    void* pObject = sub_0000000140335550((void*)0x38, pMemory);
    return sub_00000001432E1660(pObject, *ppFrom);
}
