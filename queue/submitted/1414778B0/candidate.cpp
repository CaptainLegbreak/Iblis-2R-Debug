// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414778B0;
struct Object_1414778B0_1;
struct Object_1414778B0_2;
struct Object_1414778B0_3;
struct Object_1414778B0_3
{
    char _unk0x00[0x4C0];
    unsigned char n4C0;                     // 0x4C0
};
struct Object_1414778B0_2
{
    Object_1414778B0_3* p00;                // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_1414778B0_1
{
    void* _unk0x00[8];
};
struct Object_1414778B0
{
    char _unk0x00[0x40];
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_00000001411235E0(void*, void*);   // 0x00000001411235E0
void* sub_0000000141477790(void*, void*);   // 0x0000000141477790
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
int sub_0000000142B833C0(void*, void*, void*, int, void*, unsigned char);   // 0x0000000142B833C0

// 0x00000001414778B0
void sub_00000001414778B0(Object_1414778B0_2* pArg1, int nArg2, void* pArg3)
{
    Object_1414778B0 tLocal1;
    Object_1414778B0_1 tLocal2;
    tLocal1 = *(Object_1414778B0*)sub_00000001411235E0(&tLocal2, &pArg1->n14);
    unsigned char* pLocal3 = sub_0000000142B78350();
    int nLocal4 = sub_000000014066A710(g_0000000145C6B138);
    void* pLocal5 = &pArg1->p00->n4C0;
    void* pLocal6 = sub_000000014033DC20(sub_0000000141477790(pLocal5, (void*)(long long)pArg1->n10));
    sub_0000000142B833C0(pLocal3, pLocal6, &tLocal1, nLocal4, nullptr, 1);
}
