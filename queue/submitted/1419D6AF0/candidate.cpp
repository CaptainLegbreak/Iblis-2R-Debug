// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1419D6AF0;
struct Object_1419D6AF0_1;
struct sub_000000014033A950_Object;
struct Object_1419D6AF0_1
{
    void* _unk0x00[10];
};
struct Object_1419D6AF0
{
    void* _unk0x00[7];
};

extern void* g_0000000149A42638;   // 0x0000000149A42638
extern char g_000000014AF75380[];   // 0x000000014AF75380
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001403C6A90(void*, void*);   // 0x00000001403C6A90
void* sub_00000001403D3010(void*, void*, void*);   // 0x00000001403D3010
void* sub_00000001403D3740(void*, void*, void*, void*);   // 0x00000001403D3740
void sub_00000001403D4C60(void*);   // 0x00000001403D4C60
void sub_00000001403D4C90(void*);   // 0x00000001403D4C90
void* sub_00000001403DC300(void*);   // 0x00000001403DC300
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
void* sub_00000001419D5BC0();   // 0x00000001419D5BC0
int sub_00000001419FA850(void*, void*, int);   // 0x00000001419FA850

// 0x00000001419D6AF0
void sub_00000001419D6AF0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141999910(pArg2, g_0000000149A42638, 0);
    Object_1419D6AF0 tLocal2;
    sub_00000001403D3010(&tLocal2, nullptr, (void*)256);
    Object_1419D6AF0_1 tLocal3;
    sub_00000001403D3740(&tLocal3, &tLocal2, nullptr, (void*)32);
    void* pLocal4;
    sub_0000000140339D20(&pLocal4, g_000000014AF75380);
    void* pLocal5 = sub_00000001419D5BC0();
    sub_00000001403C6A90(pLocal5, &tLocal3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    void* pLocal6 = sub_00000001403DC300(&tLocal2);
    void* pLocal7 = (void*)strlen((const char*)pLocal6);
    sub_00000001419FA850(pLocal1, pLocal6, (int)pLocal7);
    sub_00000001403D4C90(&tLocal3);
    sub_00000001403D4C60(&tLocal2);
}
