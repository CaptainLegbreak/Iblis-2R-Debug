// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1434F3870)(void*, void*, int);
typedef void (*Fn_1434F3870_1)(void*, void*);
struct IAllocator_415AEB00;
struct Object_1434F3870;
struct Reader_140AA3080;
struct Object_1434F3870
{
    char _unk0x00[0x8];
    Fn_1434F3870 p08;                       // 0x08
    char _unk0x10[0x10];
    Fn_1434F3870_1 p20;                     // 0x20
};
struct Reader_140AA3080
{
    char _unk0x00[0x144];
    unsigned int nLimit;                    // 0x144
    char _unk0x148[0x60];
    int n1A8;                               // 0x1A8
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
    int n1B8;                               // 0x1B8
    int n1BC;                               // 0x1BC
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x67];
    long long pBuffer;                      // 0x228
    int nCachedPosition;                    // 0x230
    unsigned int nCachedValue;              // 0x234
};
struct IAllocator_415AEB00
{
    Object_1434F3870* pVtbl;                // 0x00
};

extern int g_000000014B07A1C8;   // 0x000000014B07A1C8
unsigned int sub_00000001434F35F0(Reader_140AA3080*, unsigned int, void*, unsigned int);   // 0x00000001434F35F0
// iblis: differs the types here are placeholders, and the code is the same
void MD5Init(void*);   // 0x000000014351D580
// iblis: differs the types here are placeholders, and the code is the same
void* MD5Update(void*, void*, unsigned int);   // 0x000000014351D610
// iblis: differs the types here are placeholders, and the code is the same
namespace bc {
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the types here are placeholders, and the code is the same
}
int sub_00000001437EE220(int, void*, int);   // 0x00000001437EE220

// 0x00000001434F3870
int sub_00000001434F3870(Reader_140AA3080* file, int location, void* buffer, unsigned int bytes)
{
    if (file->nLimit <= location)
        return 0;
    bytes = bytes < file->nLimit - location ? bytes : file->nLimit - location;
    if (bytes == 0)
        return 0;
    if (file->pBuffer == 0)
    {
        IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
        file->pBuffer = (long long)pLocal1->pVtbl->p08(pLocal1, (void*)(unsigned long long)file->nLimit, 16);
        if (file->n1B8 != 0 && g_000000014B07A1C8 != 0)
        {
            file->n1A8 = 0;
            MD5Init(&file->n1C0);
            file->n1BC = 2;
        }
        else if (file->n1AC != 0)
        {
            file->n1B4 = 0;
            file->n1A8 = 0;
            file->n1B0 = 2;
        }
        file->nCachedValue = sub_00000001434F35F0(file, 0, (void*)file->pBuffer, file->nLimit);
        if (file->nCachedValue != file->nLimit)
        {
            IAllocator_415AEB00* pLocal2 = bc::AllocatorInstance();
            pLocal2->pVtbl->p20(pLocal2, (void*)file->pBuffer);
            file->pBuffer = 0;
            return 0;
        }
        file->nCachedPosition = 0;
        if (file->n1B8 != 0 && file->n1BC == 2)
        {
            MD5Update(&file->n1C0, (void*)file->pBuffer, file->nCachedValue);
            file->n1A8 = file->n1A8 + file->nCachedValue;
        }
        else if (file->n1AC != 0 && file->n1B0 == 2)
        {
            file->n1B4 = sub_00000001437EE220(file->n1B4, (void*)file->pBuffer, file->nCachedValue);
            file->n1A8 = file->n1A8 + file->nCachedValue;
        }
    }
    memcpy(buffer, (const void*)((unsigned long long)(unsigned int)location + file->pBuffer), bytes);
    return bytes;
}
