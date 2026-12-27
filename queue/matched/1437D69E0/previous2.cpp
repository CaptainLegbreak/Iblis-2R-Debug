// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_1437D69E0;
struct Object_1437D69E0_1;
struct Object_1437D69E0
{
    char _unk0x00[0x11020];
    int n11020;                         // 0x11020
};
struct Object_1437D69E0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* SStrCatSafe(void*, void*, void*);   // 0x00000001403ED400
void SErrClearFrame(void*);   // 0x00000001437D69C0
long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437E1C10();   // 0x00000001437E1C10
void* sub_000000014536A1D0(int);   // 0x000000014536A1D0

// 0x00000001437D69E0
void SErrAddFrameText(void* frame, ...)
{
    Object_1437D69E0_1* base = (Object_1437D69E0_1*)sub_000000014536A1D0(((Object_1437D69E0*)sub_00000001437E1C10())->n11020);
    if (!base)
    {
        return;
    }
    int curlen = base->n00;
    void* frameText = &base->n04;
    char* vl;
    va_start(vl, frame);
    void* start = &((char*)frameText)[curlen];
    if ((void*)((char*)start - (char*)frameText) >= (void*)0x4FFE)
    {
        SErrClearFrame(0);
        SStrCatSafe(frameText, (void*)"==>FRAME CLEARED\n", (void*)20480);
        curlen = (int)SStrLen((char const*)frameText);
        curlen += (int)SStrVPrintf(&((char*)frameText)[curlen], 0x5000 - (long long)curlen, (char const*)frame, vl);
    }
    else
    {
        curlen += (int)SStrVPrintf((char*)start, 0x5000 - (long long)((char*)start - (char*)frameText), (char const*)frame, vl);
    }
    base->n00 = curlen;
    vl = 0;
}
