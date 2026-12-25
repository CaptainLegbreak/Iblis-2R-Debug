// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D696F0;
struct Object_142D696F0_1;
struct Object_142D696F0_2;
struct Object_142D696F0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_142D696F0_1
{
    void* _unk0x00[2];
};
struct Object_142D696F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};

void* sub_00000001404AA3B0(void*, void*);   // 0x00000001404AA3B0
void* sub_0000000142CC0070(void*, void*, float, int);   // 0x0000000142CC0070
int sub_0000000142D54ED0(unsigned int, int);   // 0x0000000142D54ED0

// 0x0000000142D696F0
void* sub_0000000142D696F0(void* pArg1, Object_142D696F0_2* pArg2, void* pArg3, float fArg4)
{
    Object_142D696F0 tLocal1;
    Object_142D696F0_1 tLocal2;
    tLocal1 = *(Object_142D696F0*)sub_0000000142CC0070(&tLocal2, pArg3, fArg4, 0);
    int nLocal3 = sub_0000000142D54ED0(tLocal1.n00, tLocal1.n04);
    int nLocal4 = 1;
    int nLocal5 = nLocal3;
    pArg2->n00 = *(int*)sub_00000001404AA3B0(&nLocal5, &nLocal4);
    int nLocal6 = 1;
    int nLocal7 = nLocal3;
    pArg2->n04 = *(int*)sub_00000001404AA3B0(&nLocal7, &nLocal6);
    pArg2->n08 = 1;
    return pArg2;
}
