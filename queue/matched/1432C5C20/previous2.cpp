// Written from the Debug code; names without a source are placeholders.
#include <intrin.h>

struct ReadWriteLock_140782640;
struct Object_1432C6460;
struct Object_1432C6460_1;
struct Object_1432C65A0;
struct Object_1432C7110;
struct Object_1432C7110_1;

struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640* pTheLock);   // 0x0000000140344DB0
    ~ReadGuard_140782640();   // 0x0000000140345650
    // iblis: differs a destructor
    void* _unk0x00[2];
};

enum
{
    HANDLE_IN_USE = 0xC001C0DE,
    HANDLE_FREED = 0xDEADDEAD
};
struct Major_1432C5C20
{
    char _unk0x00[0x20];
    long long n20;                      // 0x20
    long long n28;                      // 0x28
    struct Handle_1432C5C20* p30;       // 0x30
};
struct Handle_1432C5C20
{
    char _unk0x00[0x18];
    Handle_1432C5C20* p18;              // 0x18
    Handle_1432C5C20* p20;              // 0x20
    Major_1432C5C20* p28;               // 0x28
    long long n30;                      // 0x30
    char _unk0x38[0x8];
    unsigned int n40;                   // 0x40
};
struct LibAlloc_1432C5C20
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    bool b38;                           // 0x38
    char _unk0x39[0x7];
    void* p40;                          // 0x40
    char _unk0x48[0x10];
    Major_1432C5C20* p58;               // 0x58
    char _unk0x60[0x10];
    Object_1432C7110* p70;              // 0x70
    Object_1432C7110* p78;              // 0x78
    char _unk0x80[0x18];
    long long n98;                      // 0x98
    char _unk0xA0[0x14];
    int nB4;                            // 0xB4
};

void sub_00000001432C6460(Object_1432C6460_1*, Object_1432C6460*);   // 0x00000001432C6460
namespace LibAlloc {
void Log(Object_1432C65A0*, int, void*, ...);   // 0x00000001432C65A0
}
void sub_00000001432C7110(Object_1432C7110_1*, Object_1432C7110*, Object_1432C7110**, Object_1432C7110**);   // 0x00000001432C7110

namespace LibAlloc { void FreeHandle(LibAlloc_1432C5C20* pArg1, void* pHandle); }

// 0x00000001432C5C20
void LibAlloc::FreeHandle(LibAlloc_1432C5C20* pArg1, void* pHandle)
{
    if (!pHandle)
    {
        return;
    }
    ReadGuard_140782640 tGuard((ReadWriteLock_140782640*)&pArg1->n08);
    Handle_1432C5C20* min = (Handle_1432C5C20*)pHandle;
    if (min->n40 != HANDLE_IN_USE)
    {
        pArg1->nB4 += 1;
        if (min->n40 == HANDLE_FREED)
        {
            LibAlloc::Log((Object_1432C65A0*)pArg1, 1, (void*)"%s: ERROR: multiple %s() attempt on 0x%p from 0x%p.\n", pArg1->p40, "LibAlloc::FreeHandle", pHandle, _ReturnAddress());
        }
        else
        {
            LibAlloc::Log((Object_1432C65A0*)pArg1, 1, (void*)"%s: ERROR: Bad %s(0x%p) called from 0x%p\n", pArg1->p40, "LibAlloc::FreeHandle", pHandle, _ReturnAddress());
        }
        return;
    }
    Major_1432C5C20* maj = min->p28;
    pArg1->n98 -= min->n30;
    maj->n28 -= min->n30;
    min->n40 = HANDLE_FREED;
    if (min->p20)
    {
        min->p20->p18 = min->p18;
    }
    if (min->p18)
    {
        min->p18->p20 = min->p20;
    }
    if (!min->p18)
    {
        maj->p30 = min->p20;
    }
    sub_00000001432C7110((Object_1432C7110_1*)pArg1, (Object_1432C7110*)min, &pArg1->p70, &pArg1->p78);
    if (!maj->p30 && !pArg1->b38)
    {
        sub_00000001432C6460((Object_1432C6460_1*)pArg1, (Object_1432C6460*)maj);
    }
    else if (pArg1->p58)
    {
        long long nBestFree = pArg1->p58->n20 - pArg1->p58->n28;
        long long nMajorFree = maj->n20 - maj->n28;
        if (nMajorFree > nBestFree || (nMajorFree == nBestFree && maj < pArg1->p58))
        {
            pArg1->p58 = maj;
        }
    }
}
