// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140479290;
struct Object_140479290_1;
struct Object_140479290_2;
struct Object_140479290_3;
struct Object_140479290_3
{
    void* _unk0x00[3];
};
struct Object_140479290_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140479290_1
{
    void* _unk0x00[10];
};
struct Object_140479290
{
    void* _unk0x00[6];
};

extern void* g_0000000145BEFDD0;   // 0x0000000145BEFDD0
bool sub_00000001403C6A90(void*, void*);   // 0x00000001403C6A90
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_00000001403D3010(void*, void*, void*);   // 0x00000001403D3010
void* sub_00000001403D3740(void*, void*, void*, void*);   // 0x00000001403D3740
void sub_00000001403D4C60(void*);   // 0x00000001403D4C60
void sub_00000001403D4C90(void*);   // 0x00000001403D4C90
void* sub_00000001403DC300(void*);   // 0x00000001403DC300
void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
void sub_0000000141999CF0(void*, void*, unsigned char);   // 0x0000000141999CF0
int sub_00000001419FA850(void*, void*, int);   // 0x00000001419FA850

// 0x0000000140479290
void sub_0000000140479290(Object_140479290_2* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141999910(pArg2, g_0000000145BEFDD0, 0);
    Object_140479290 tLocal2;
    sub_00000001403D3010(&tLocal2, nullptr, (void*)256);
    Object_140479290_1 tLocal3;
    sub_00000001403D3740(&tLocal3, &tLocal2, nullptr, (void*)32);
    void* pLocal4 = pArg1->p08;
    sub_00000001403C6A90(pLocal4, &tLocal3);
    void* pLocal5 = sub_00000001403DC300(&tLocal2);
    void* pLocal6 = (void*)strlen((const char*)pLocal5);
    sub_00000001419FA850(pLocal1, pLocal5, sub_00000001403D26B0(pLocal6));
    Object_140479290_3 tLocal7;
    Object_140479290_3* pLocal8 = &tLocal7;
    sub_0000000141999CF0(pArg2, sub_0000000140476AE0(pLocal8, pArg1->p00), 1);
    sub_00000001403D4C90(&tLocal3);
    sub_00000001403D4C60(&tLocal2);
}
