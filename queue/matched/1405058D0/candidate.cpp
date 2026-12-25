// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405058D0;
struct Object_1405058D0_1;
struct Object_1405058D0_2;
struct sub_00000001419998F0_SaveContainer;
struct Object_1405058D0_2
{
    char _unk0x00[0x20];
};
struct Object_1405058D0_1
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};
struct Object_1405058D0
{
    char _unk0x00[0x310];
};

extern void* g_00000001499627E0;   // 0x00000001499627E0
extern char g_0000000149D711D0[];   // 0x0000000149D711D0
bool sub_00000001403366C0();   // 0x00000001403366C0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_00000001419998F0(sub_00000001419998F0_SaveContainer*, int);   // 0x00000001419998F0
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
void sub_0000000141999CF0(void*, void*, unsigned char);   // 0x0000000141999CF0
int sub_00000001419FA850(void*, void*, int);   // 0x00000001419FA850

// 0x00000001405058D0
void sub_00000001405058D0(Object_1405058D0_1* pArg1, sub_00000001419998F0_SaveContainer* pArg2)
{
    if (sub_00000001403366C0())
        sub_00000001419998F0(pArg2, 1);
    Object_1405058D0 tLocal1;
    sub_0000000140485370(&tLocal1, *pArg1->p00, g_00000001499627E0);
    void* pLocal2 = sub_0000000141999910(pArg2, &tLocal1, 0);
    int nLocal3 = (int)sub_000000014039A0F0(g_0000000149D711D0);
    void* pLocal4 = sub_0000000140486430(g_0000000149D711D0);
    sub_00000001419FA850(pLocal2, pLocal4, nLocal3);
    Object_1405058D0_2 tLocal5;
    Object_1405058D0_2* pLocal6 = &tLocal5;
    sub_0000000141999CF0(pArg2, sub_0000000140476AE0(pLocal6, pArg1->p08), 1);
}
