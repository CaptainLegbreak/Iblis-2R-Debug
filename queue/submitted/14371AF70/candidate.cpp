// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct tagCANDIDATEFORM;
struct Object_14371AF70_1;
struct Object_14371AF70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct tagCANDIDATEFORM
{
    int dwIndex;                            // 0x00
    int dwStyle;                            // 0x04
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
void sub_000000014371AF70(Object_14371AF70_1* rect)
{
    if (!g_000000014B08610C)
        return;
    tagCANDIDATEFORM candForm;
    candForm.dwIndex = 0;
    candForm.dwStyle = 128;
    candForm.n08 = rect->n00;
    candForm.n0C = rect->n04;
    candForm.n10 = sub_00000001436FEAE0(rect);
    candForm.n14 = sub_00000001436FEB10(rect);
    candForm.n18 = sub_00000001436FEA60(rect);
    candForm.n1C = sub_00000001436FEAA0(rect);
    sub_0000000143B641E0(g_000000014B086110, &candForm);
}
