// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1403D3110;
struct StringBuffer;
struct String_140753900;
struct Object_1403D3110
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145BDB488[];   // 0x0000000145BDB488
extern char g_0000000145BDB4A0[];   // 0x0000000145BDB4A0
bool sub_00000001403C7910(void*, int*);   // 0x00000001403C7910
void PutReserve(StringBuffer&, unsigned long long);   // 0x00000001403CE660
void sub_00000001403CE690(String_140753900*, char);   // 0x00000001403CE690
bool sub_00000001403CF180(void*, void*);   // 0x00000001403CF180
bool sub_00000001403D0260(void*, void*);   // 0x00000001403D0260
void* D2Rect16Strc(Object_1403D3110*, void*);   // 0x00000001403D3110
char Peek(void*);   // 0x00000001403DDA60
bool sub_00000001403DF630(void*, void*, void*);   // 0x00000001403DF630
bool sub_00000001403E0F20(bool**);   // 0x00000001403E0F20

// 0x00000001403E2090
bool sub_00000001403E2090(StringBuffer** pArg1, void* pArg2, int nArg3)
{
    if (0 != 1)
        PutReserve(**pArg1, (unsigned long long)(unsigned int)(nArg3 * 6 + 2));
    else
        PutReserve(**pArg1, (unsigned long long)(unsigned int)(nArg3 * 12 + 2));
    sub_00000001403CE690((String_140753900*)*pArg1, 34);
    Object_1403D3110 tLocal1;
    D2Rect16Strc(&tLocal1, pArg2);
    while (sub_00000001403DF630(pArg1, &tLocal1, (void*)(unsigned long long)(unsigned int)nArg3))
    {
        char cLocal2 = Peek(&tLocal1);
        if (0)
        {
            unsigned int codepoint;
            if (!sub_00000001403C7910(&tLocal1, (int*)(&codepoint)))
                return false;
            sub_00000001403CE690((String_140753900*)*pArg1, 92);
            sub_00000001403CE690((String_140753900*)*pArg1, 117);
            if (codepoint <= 0xD7FF || codepoint >= 0xE000 && codepoint <= 0xFFFF)
            {
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(codepoint >> 12 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(codepoint >> 8 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(codepoint >> 4 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(codepoint & 0xF)]);
            }
            else
            {
#line 413 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\writer.h"
                D2_ASSERT(codepoint >= 0x010000 && codepoint <= 0x10FFFF);
                unsigned int nLocal3 = codepoint - 0x10000;
                unsigned int nLocal4 = (nLocal3 >> 10) + 0xD800;
                unsigned int nLocal5 = (nLocal3 & 0x3FF) + 0xDC00;
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal4 >> 12 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal4 >> 8 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal4 >> 4 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal4 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, 92);
                sub_00000001403CE690((String_140753900*)*pArg1, 117);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal5 >> 12 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal5 >> 8 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal5 >> 4 & 0xF)]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned long long)(nLocal5 & 0xF)]);
            }
        }
        else if (0 != 1 && g_0000000145BDB4A0[(unsigned long long)(unsigned int)(unsigned char)cLocal2])
        {
            sub_00000001403E0F20((bool**)(&tLocal1));
            sub_00000001403CE690((String_140753900*)*pArg1, 92);
            sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB4A0[(unsigned long long)(unsigned int)(unsigned char)cLocal2]);
            if (g_0000000145BDB4A0[(unsigned long long)(unsigned int)(unsigned char)cLocal2] == 117)
            {
                sub_00000001403CE690((String_140753900*)*pArg1, 48);
                sub_00000001403CE690((String_140753900*)*pArg1, 48);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned char)cLocal2 >> 4]);
                sub_00000001403CE690((String_140753900*)*pArg1, g_0000000145BDB488[(unsigned char)cLocal2 & 0xF]);
            }
        }
        else if (!(0 ? sub_00000001403D0260(&tLocal1, *pArg1) : sub_00000001403CF180(&tLocal1, *pArg1)))
            return false;
    }
    sub_00000001403CE690((String_140753900*)*pArg1, 34);
    return true;
}
