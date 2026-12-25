// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140505B70;
struct Object_140505B70_1;
struct Object_140505B70_2;
struct Object_140505B70_2
{
    char _unk0x00[0x18];
};
struct Object_140505B70_1
{
    char _unk0x00[0x310];
};
struct Object_140505B70
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};

extern void* g_00000001499627D8;   // 0x00000001499627D8
extern char g_0000000149D6D1B0[];   // 0x0000000149D6D1B0
int sub_0000000140340A90(void*);   // 0x0000000140340A90
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
void* sub_0000000140486430(void*);   // 0x0000000140486430
int sub_0000000140BCB050(void*, void*, void*, void*, void*);   // 0x0000000140BCB050
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
void sub_0000000141999CF0(void*, void*, unsigned char);   // 0x0000000141999CF0
int sub_00000001419FA850(void*, void*, int);   // 0x00000001419FA850

// 0x0000000140505B70
void sub_0000000140505B70(Object_140505B70* pArg1, void* pArg2)
{
    void* pLocal1 = g_00000001499627D8;
    void* pLocal2 = *pArg1->p00;
    Object_140505B70_1 tLocal3;
    void* pLocal4 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal3);
    sub_0000000140BCB050(&tLocal3, pLocal4, pLocal2, nullptr, pLocal1);
    void* pLocal5 = sub_0000000141999910(pArg2, &tLocal3, 0);
    int nLocal6 = (int)sub_000000014039A0F0(g_0000000149D6D1B0);
    void* pLocal7 = sub_0000000140486430(g_0000000149D6D1B0);
    sub_00000001419FA850(pLocal5, pLocal7, nLocal6);
    Object_140505B70_2 tLocal8;
    Object_140505B70_2* pLocal9 = &tLocal8;
    sub_0000000141999CF0(pArg2, sub_0000000140476AE0(pLocal9, pArg1->p08), 1);
}
