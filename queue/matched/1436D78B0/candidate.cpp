// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436D78B0;
struct Object_1436D78B0_1;
struct Object_1436D78B0_2;
struct Object_1436D78B0_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x470];
    int n478;                               // 0x478
};
struct Object_1436D78B0_1
{
    char _unk0x00[0xAA8];
    Object_1436D78B0* pAA8;                 // 0xAA8
};
struct Object_1436D78B0
{
    char _unk0x00[0x1C0];
    Object_1436D78B0_2* p1C0;               // 0x1C0
};

extern char g_0000000149AE3EC0[];   // 0x0000000149AE3EC0
extern char g_0000000149AE3EE8[];   // 0x0000000149AE3EE8
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0
void* sub_0000000143666D30(int);   // 0x0000000143666D30
void sub_00000001436724A0(void*, void*, int);   // 0x00000001436724A0
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40

// 0x00000001436D78B0
int sub_00000001436D78B0(Object_1436D78B0_1* pArg1, int nArg2)
{
    Object_1436D78B0* pLocal1 = pArg1->pAA8;
    Object_1436D78B0_2* pLocal2 = pLocal1->p1C0;
    --pLocal2->n478;
    sub_0000000143694A40(pLocal1, g_0000000149AE3EC0, pLocal2->n478);
    if (nArg2 != 0)
        sub_0000000143694A40(pLocal1, g_0000000149AE3EE8, sub_0000000143666D30(nArg2));
    if (pLocal2->n478 == 0)
    {
        sub_0000000143666AD0(pLocal2->p00);
        pLocal2->p00 = nullptr;
        sub_00000001436724A0(pLocal1, nullptr, 8);
    }
    return 0;
}
