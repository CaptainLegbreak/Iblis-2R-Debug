// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14371AF70;
struct Object_14371AF70_1;
struct Object_14371AF70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14371AF70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

extern unsigned char g_000000014B08610C;   // 0x000000014B08610C
extern void* g_000000014B086110;   // 0x000000014B086110
int sub_00000001436FEA60(void*);   // 0x00000001436FEA60
int sub_00000001436FEAA0(void*);   // 0x00000001436FEAA0
int sub_00000001436FEAE0(void*);   // 0x00000001436FEAE0
int sub_00000001436FEB10(void*);   // 0x00000001436FEB10
void sub_0000000143B641E0(void*, void*);   // 0x0000000143B641E0

// 0x000000014371AF70
void sub_000000014371AF70(Object_14371AF70_1* pArg1)
{
    if (!g_000000014B08610C)
        return;
    Object_14371AF70 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 128;
    tLocal1.n08 = pArg1->n00;
    tLocal1.n0C = pArg1->n04;
    tLocal1.n10 = sub_00000001436FEAE0(pArg1);
    tLocal1.n14 = sub_00000001436FEB10(pArg1);
    tLocal1.n18 = sub_00000001436FEA60(pArg1);
    tLocal1.n1C = sub_00000001436FEAA0(pArg1);
    sub_0000000143B641E0(g_000000014B086110, &tLocal1);
}
