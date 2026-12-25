// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1405FCA60;
struct Object_1405FCA60
{
    char _unk0x00[0xC];
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
    int n10;                                // 0x10
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_0000000149E815E0;   // 0x0000000149E815E0
extern int g_0000000149E815E4;   // 0x0000000149E815E4
extern int g_0000000149E815E8;   // 0x0000000149E815E8
extern int g_0000000149E815EC;   // 0x0000000149E815EC
extern Object_1405FCA60* g_0000000149E81638;   // 0x0000000149E81638
extern int g_0000000149E81640;   // 0x0000000149E81640
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_00000001405FB8A0(void*, int);   // 0x00000001405FB8A0
void sub_00000001405FCA30();   // 0x00000001405FCA30
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001405FCA60
void sub_00000001405FCA60(unsigned short nArg1)
{
    sub_00000001405FCA30();
    void* pLocal1 = sub_0000000140F44550(nArg1);
    int nLocal2 = sub_00000001416D0C20(13);
    g_0000000149E81638 = (Object_1405FCA60*)sub_00000001405FB8A0(pLocal1, 3);
    sub_00000001416D0C20(nLocal2);
    if (g_0000000149E81638)
    {
        g_0000000149E81638->n10 = 1;
        g_0000000149E81640 = sub_0000000143701630() + sub_00000001403D26B0((void*)strlen((const char*)pLocal1)) * 200 + 0x1388;
        g_0000000149E815E4 = 1;
        g_0000000149E815E0 = 1;
        g_0000000149E815EC = 100 - g_0000000149E81638->n0E / 4;
        g_0000000149E815E8 = g_00000001499557E0 / 2 - g_0000000149E81638->n0C / 2;
    }
}
