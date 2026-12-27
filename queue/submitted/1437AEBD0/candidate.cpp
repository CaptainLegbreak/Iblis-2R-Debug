// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) void __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_14378E3C0_2;
struct Object_14378E3C0_3;
struct Object_1437AE550;
struct _FILE_NOTIFY_INFORMATION;
struct Object_1437AEBD0_1;
struct Object_1437AEBD0_2;
struct Object_1437AEBD0_3;
struct Object_1437AEBD0_4;
struct _FILE_NOTIFY_INFORMATION
{
    unsigned int NextEntryOffset;           // 0x00
    int Action;                             // 0x04
    unsigned int FileNameLength;            // 0x08
    unsigned char n0C;                      // 0x0C
};
struct Object_1437AEBD0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1437AEBD0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1437AEBD0_3
{
    long long _unk0x00[98];
};
struct Object_1437AEBD0_4
{
    char _unk0x00[0x620];
    unsigned char n620;                     // 0x620
    char _unk0x621[0x2F];
    unsigned char n650;                     // 0x650
};

void sub_00000001419F8210(void*, int, void*);   // 0x00000001419F8210
void bcNormalizePath(Object_14378E3C0_2*, unsigned long long, Object_14378E3C0_3*);   // 0x000000014378E3C0
unsigned char sub_00000001437AE550(Object_1437AE550*, void*);   // 0x00000001437AE550

// 0x00000001437AEBD0
void sub_00000001437AEBD0(Object_1437AEBD0_4* watcher, _FILE_NOTIFY_INFORMATION* fileInfo)
{
    unsigned int offset = 0;
    do
    {
        fileInfo = (_FILE_NOTIFY_INFORMATION*)(&((char*)fileInfo)[offset]);
        offset = fileInfo->NextEntryOffset;
        unsigned long long pathLen = (unsigned long long)fileInfo->FileNameLength / 2;
        void* mbPath = _alloca(pathLen + 1);
        WideCharToMultiByte(0xFDE9, 128, &fileInfo->n0C, *(int*)((char*)&pathLen + 0), mbPath, *(int*)((char*)&pathLen + 0), 0, 0);
        ((Object_1437AEBD0_2*)((char*)mbPath + pathLen))->n00 = 0;
        if (!sub_00000001437AE550((Object_1437AE550*)watcher, mbPath))
        {
            continue;
        }
        Object_1437AEBD0_3 normalized;
        bcNormalizePath((Object_14378E3C0_2*)(&normalized), 780, (Object_14378E3C0_3*)mbPath);
        switch (fileInfo->Action)
        {
        case 1:
        case 5:
        {
            void* pLocal5 = &watcher->n620;
            sub_00000001419F8210(pLocal5, 0, &normalized);
            break;
        }
        case 3:
        {
            void* pLocal6 = &watcher->n620;
            sub_00000001419F8210(pLocal6, 1, &normalized);
            break;
        }
        case 2:
        case 4:
        {
            void* pLocal7 = &watcher->n620;
            sub_00000001419F8210(pLocal7, 2, &normalized);
        }
        }
    } while (offset && !watcher->n650);
}
