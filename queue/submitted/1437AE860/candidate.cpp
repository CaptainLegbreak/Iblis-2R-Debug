// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall WaitForSingleObject(void*, int);
extern "C" __declspec(dllimport) int __stdcall GetOverlappedResult(void*, void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
extern "C" __declspec(dllimport) void __stdcall ReadDirectoryChangesW(void*, void*, int, int, int, void*, void*, void*);
struct Object_14378E3C0_2;
struct Object_14378E3C0_3;
struct Object_1437AE550;
struct bcFileWatcher;
struct Object_1437AE860_1;
struct _FILE_NOTIFY_INFORMATION;
struct Object_1437AE860_3;
struct Object_1437AE860_4;
struct Object_1437AE860_5;
struct Object_1437AE860_6;
struct Object_1437AE860_6;
struct bcFileWatcher
{
    void* impl;                             // 0x00
};
struct Object_1437AE860_1
{
    char _unk0x00[0x618];
    unsigned char n618;                     // 0x618
    char _unk0x619[0x37];
    unsigned char n650;                     // 0x650
    unsigned char n651;                     // 0x651
    char _unk0x652[0x6];
    void* p658;                             // 0x658
    char _unk0x660[0x8];
    unsigned char n668;                     // 0x668
    char _unk0x669[0x1F];
    void* p688;                             // 0x688
    char a690[1];
};
struct _FILE_NOTIFY_INFORMATION
{
    unsigned int NextEntryOffset;           // 0x00
    int Action;                             // 0x04
    unsigned int FileNameLength;            // 0x08
    unsigned char n0C;                      // 0x0C
};
struct Object_1437AE860_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1437AE860_4
{
    unsigned char n00;                      // 0x00
};
struct Object_1437AE860_5
{
    int n00;                                // 0x00
};
struct Object_1437AE860_6
{
    long long _unk0x00[4];
};

void* sub_0000000140396220(void*);   // 0x0000000140396220
void bcNormalizePath(Object_14378E3C0_2*, unsigned long long, Object_14378E3C0_3*);   // 0x000000014378E3C0
unsigned char sub_00000001437AE550(Object_1437AE550*, void*);   // 0x00000001437AE550

// 0x00000001437AE860
bool _bcPollFileWatcher(bcFileWatcher* watcher, Object_1437AE860_5* event, void* path, void* timeout)
{
    Object_1437AE860_1* w = (Object_1437AE860_1*)watcher->impl;
    if (!w)
    {
        return false;
    }
    if (w->n650)
    {
        return false;
    }
    if (!w->n651)
    {
        void* ms = sub_0000000140396220(timeout);
        unsigned int dwMs = *(int*)((char*)&ms + 0);
        if ((void*)(unsigned long long)dwMs != ms)
        {
            dwMs = 0xFFFFFFFF;
        }
        int nLocal4;
        if ((!dwMs || !WaitForSingleObject(w->p658, dwMs)) && GetOverlappedResult(w->p658, &w->n668, &nLocal4, 0))
        {
            w->p688 = &w->a690[0];
        }
        else
        {
            return false;
        }
        w->n651 = 1;
    }
    while (w->p688)
    {
        _FILE_NOTIFY_INFORMATION* info = (_FILE_NOTIFY_INFORMATION*)w->p688;
        w->p688 = !info->NextEntryOffset ? 0 : &((char*)info)[info->NextEntryOffset];
        unsigned long long pathLen = (unsigned long long)info->FileNameLength / 2;
        void* mbPath = _alloca(pathLen + 1);
        WideCharToMultiByte(0xFDE9, 0, &info->n0C, *(int*)((char*)&pathLen + 0), mbPath, *(int*)((char*)&pathLen + 0), 0, 0);
        ((Object_1437AE860_4*)((char*)mbPath + pathLen))->n00 = 0;
        if (!sub_00000001437AE550((Object_1437AE550*)w, mbPath))
        {
            continue;
        }
        bcNormalizePath((Object_14378E3C0_2*)path, 780, (Object_14378E3C0_3*)mbPath);
        switch (info->Action)
        {
        case 1:
        case 5:
            event->n00 = 0;
            return true;
        case 3:
            event->n00 = 1;
            return true;
        case 2:
        case 4:
            event->n00 = 2;
            return true;
        }
    }
    w->n651 = 0;
    Object_1437AE860_6 tLocal8 = {};
    *(Object_1437AE860_6*)(&w->n668) = tLocal8;
    ReadDirectoryChangesW(w->p658, w->a690, 0x1000, w->n618 != 0, 27, 0, &w->n668, 0);
    return false;
}
