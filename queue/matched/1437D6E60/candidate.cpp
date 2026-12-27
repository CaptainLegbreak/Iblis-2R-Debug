// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_1437D6E60;
struct Object_1437D6E60_1;
struct Object_1437D6E60_2;
struct Object_1437D6E60_3;
struct Object_1437D6E60_1
{
    int _unk0x00[5121];
};
struct Object_1437D6E60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x13];
    Object_1437D6E60_1 a14[3];
    char _unk0xF020[0x2000];
    int n11020;                         // 0x11020
};
struct Object_1437D6E60_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1437D6E60_3
{
    int _unk0x00[5121];
};

namespace blz { namespace mutex { 
void lock(void*);   // 0x000000014033EAD0
}}
namespace blz { namespace mutex { 
void unlock(void*);   // 0x000000014033FE80
}}
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* SStrCatSafe(void*, void*, void*);   // 0x00000001403ED400
void SErrClearFrameEx(int, void*);   // 0x00000001437D6C40
long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437E1C10();   // 0x00000001437E1C10
void* sub_000000014536A1D0(int);   // 0x000000014536A1D0

// 0x00000001437D6E60
void SErrAddFrameTextEx(int textBlockNum, void* frame, ...)
{
    Object_1437D6E60* serrstatic = (Object_1437D6E60*)sub_00000001437E1C10();
    Object_1437D6E60_2* blockbase = 0;
    void* frameText = 0;
    int curlen = 0;
    if (textBlockNum < 0)
    {
        blz::mutex::lock(&serrstatic->n00);
        int blockIdx = -textBlockNum - 1;
        blockbase = (Object_1437D6E60_2*)(&serrstatic->a14[blockIdx]);
        curlen = blockbase->n00;
        frameText = &blockbase->n04;
    }
    else
    {
        void* base = sub_000000014536A1D0(serrstatic->n11020);
        if (!base)
        {
            return;
        }
        blockbase = (Object_1437D6E60_2*)(&((Object_1437D6E60_3*)base)[textBlockNum]);
        curlen = blockbase->n00;
        frameText = &blockbase->n04;
    }
    char* vl;
    va_start(vl, frame);
    void* start = &((char*)frameText)[curlen];
    if ((void*)((char*)start - (char*)frameText) >= (void*)0x4FFE)
    {
        SErrClearFrameEx(textBlockNum, 0);
        SStrCatSafe(frameText, (void*)"==>FRAME CLEARED\n", (void*)20480);
        curlen = (int)SStrLen((char const*)frameText);
        curlen += (int)SStrVPrintf(&((char*)frameText)[curlen], 0x5000 - (long long)curlen, (char const*)frame, vl);
    }
    else
    {
        curlen += (int)SStrVPrintf((char*)start, 0x5000 - (long long)((char*)start - (char*)frameText), (char const*)frame, vl);
    }
    blockbase->n00 = curlen;
    vl = 0;
    if (textBlockNum < 0)
    {
        blz::mutex::unlock(&serrstatic->n00);
    }
}
