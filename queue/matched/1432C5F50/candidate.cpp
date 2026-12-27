// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432C65A0;
struct ReadWriteLock_140782640;
struct Object_1432C5F50;
struct Object_1432C5F50_1;
struct MajorMemBlock;
struct Object_1432C5F50_3;
struct Object_1432C5F50
{
    void* a[2];
};
struct Object_1432C5F50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    void* p50;                              // 0x50
    char _unk0x58[0x5C];
    int nB4;                                // 0xB4
};
struct MajorMemBlock
{
    char _unk0x00[0x10];
    void* next;                             // 0x10
    char _unk0x18[0x18];
    void* first;                            // 0x30
};
struct Object_1432C5F50_3
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
};

struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*); // 0x0000000140344DB0
    void* _unk0x00[1];
};
void sub_0000000140345650(void*);   // 0x0000000140345650
namespace LibAlloc {
void FreeHandle(void*, void*);   // 0x00000001432C5C20
// iblis: differs the types here are placeholders, and the code is the same
}
namespace LibAlloc {
void Log(Object_1432C65A0*, int, void*, ...);   // 0x00000001432C65A0
}
extern "C" void* _ReturnAddress(void);
#pragma intrinsic(_ReturnAddress)

namespace LibAlloc { void Free(Object_1432C5F50_1* pArg1, void* ptr); }

// 0x00000001432C5F50
void LibAlloc::Free(Object_1432C5F50_1* pArg1, void* ptr)
{
    if (!ptr)
    {
        return;
    }
    Object_1432C5F50 tLocal1;
    ((ReadGuard_140782640*)(&tLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n08));
    MajorMemBlock* maj = (MajorMemBlock*)pArg1->p50;
    while (maj)
    {
        Object_1432C5F50_3* pLocal3 = (Object_1432C5F50_3*)maj->first;
        while (pLocal3)
        {
            if (pLocal3->p00 == ptr)
            {
                LibAlloc::FreeHandle(pArg1, pLocal3);
                sub_0000000140345650(&tLocal1);
                return;
            }
            pLocal3 = (Object_1432C5F50_3*)pLocal3->p20;
        }
        maj = (MajorMemBlock*)maj->next;
    }
    ++pArg1->nB4;
    LibAlloc::Log((Object_1432C65A0*)pArg1, 1, (void*)"%s: ERROR: Bad %s(0x%p) called from 0x%p\n", pArg1->p40, (void*)"LibAlloc::Free", ptr, _ReturnAddress());
    sub_0000000140345650(&tLocal1);
}
