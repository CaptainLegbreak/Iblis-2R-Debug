struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
void Member_14006EFD0(void* pObject);   // 0x0000000140387190

struct Buffer_140077640
{
    void* pData;                            // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity;           // 0x10, top bit set: buffer not owned
};

// Inlined buffer destructor: frees the buffer when owned and clears the pointer.
void FreeBuffer_140077640(Buffer_140077640* pBuffer);   // 0x00000001403871F0

struct Object_140077640
{
    char unk0x00[0x30];
    Buffer_140077640 buffer30;              // 0x30
    char unk0x48[0x58 - 0x48];
    Buffer_140077640 buffer58;              // 0x58
    char unk0x70[0x78 - 0x70];
    char member78[1];                       // 0x78, destroyed by 0x0000000140387190
};

// Destructor body: the member at +0x78, then the buffers at +0x58 and +0x30 (reverse declaration order).
// 0x0000000140387530
void sub_0000000140387530(Object_140077640* pThis)
{
    Member_14006EFD0(pThis->member78);
    FreeBuffer_140077640(&pThis->buffer58);
    FreeBuffer_140077640(&pThis->buffer30);
}
