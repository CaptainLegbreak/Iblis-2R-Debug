// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1432C72E0)(int, void*);
typedef void (*Fn_1432C72E0_1)();
typedef void (*Fn_1432C72E0_2)(int, int);
struct Object_1432C72E0;
struct Object_1432C72E0_1;
struct Object_1432C72E0_2;
struct Object_1432C72E0_2
{
    char _unk0x00[0x40];
    Fn_1432C72E0_2 p40;                     // 0x40
    char _unk0x48[0x8];
    Fn_1432C72E0_1 p50;                     // 0x50
};
struct Object_1432C72E0_1
{
    Object_1432C72E0_2* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_1432C72E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    void* p08;                              // 0x08
};

int sub_00000001432C77A0(void*, void*);   // 0x00000001432C77A0
void* sub_00000001432C79D0(void*, void*);   // 0x00000001432C79D0
int sub_00000001437C1740(void*, void*, int);   // 0x00000001437C1740

// 0x00000001432C72E0
void sub_00000001432C72E0(Object_1432C72E0_1* pArg1, Object_1432C72E0* pArg2)
{
    if (!pArg2->n00)
        return;
    int nLocal1 = sub_00000001432C77A0(&pArg1->p08, (void*)"renderdoc.dll");
    if (!pArg1->p08 && pArg2->p08)
        int nLocal2 = sub_00000001437C1740(&pArg1->p08, pArg2->p08, 0);
    if (!pArg1->p08)
        int nLocal3 = sub_00000001437C1740(&pArg1->p08, (void*)"renderdoc.dll", 0);
    if (!pArg1->p08)
        return;
    Fn_1432C72E0 pLocal4 = (Fn_1432C72E0)sub_00000001432C79D0(&pArg1->p08, (void*)"RENDERDOC_GetAPI");
    if (!pLocal4)
        return;
    if (!pLocal4(0x28A1, &pArg1->p00))
        return;
    pArg1->p00->p50();
    if (pArg2->n01)
        pArg1->p00->p40(0, 0);
}
