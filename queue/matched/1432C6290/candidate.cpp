// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct MajorMemBlock;
struct Object_1432C65A0;
struct MajorMemBlock
{
    char _unk0x00[0x8];
    void* prev;                             // 0x08
    void* next;                             // 0x10
    unsigned long long pages;               // 0x18
    long long size;                         // 0x20
    void* usage;                            // 0x28
    void* first;                            // 0x30
    void* freePtr;                          // 0x38
};
struct Object_1432C65A0
{
    virtual void Slot0();
    virtual bool Slot1(void*, void*, void*);
    char _unk0x08[0x38];
    void* p40;                              // 0x40
    char _unk0x48[0x18];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned int n80;                       // 0x80
    unsigned int n84;                       // 0x84
    char _unk0x88[0x8];
    long long n90;                          // 0x90
    char _unk0x98[0x18];
    int nB0;                                // 0xB0
};

namespace LibAlloc {
void Log(Object_1432C65A0*, int, void*, ...);   // 0x00000001432C65A0
}
void* sub_00000001432C6C10(void*, void*, void*, void*);   // 0x00000001432C6C10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001432C7270(int, int);   // 0x00000001432C7270

namespace LibAlloc { void* NewBlock(Object_1432C65A0* pArg1, unsigned long long size); }

// 0x00000001432C6290
void* LibAlloc::NewBlock(Object_1432C65A0* pArg1, unsigned long long size)
{
    unsigned long long pagesCount = size / (unsigned long long)pArg1->n80;
    if (pagesCount * (unsigned long long)pArg1->n80 < size)
        ++pagesCount;
    if (pagesCount < (unsigned long long)pArg1->n84)
        pagesCount = pArg1->n84;
    void* freePtr;
    void* dataPtr;
    if (!pArg1->Slot1(&dataPtr, &freePtr, (void*)pagesCount))
    {
        ++pArg1->nB0;
        LibAlloc::Log(pArg1, sub_00000001432C7270(8, 2), (void*)"%s: WARNING: AllocateData(%zu) return NULL\n", pArg1->p40, pagesCount);
        return nullptr;
    }
    MajorMemBlock* maj = (MajorMemBlock*)sub_00000001432C6C10(pArg1, &pArg1->n60, &pArg1->n68, dataPtr);
    maj->prev = nullptr;
    maj->next = nullptr;
    maj->pages = pagesCount;
    maj->size = pagesCount * (unsigned long long)pArg1->n80;
    maj->usage = nullptr;
    maj->first = nullptr;
    maj->freePtr = freePtr;
    pArg1->n90 += maj->size;
    return maj;
}
