// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B80A0;
struct Object_1451B80A0_1;
struct Object_1451B80A0_2;
struct Object_1451B80A0_3;
struct Object_1451B80A0_4;
struct Object_1451B80A0_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1451B80A0_3
{
    void* _unk0x00[4];
};
struct Object_1451B80A0_2
{
    void* _unk0x00[3];
};
struct Object_1451B80A0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1451B80A0
{
    void* p00;                              // 0x00
    Object_1451B80A0_1* p08;                // 0x08
};

int sub_0000000140875C20();   // 0x0000000140875C20
int sub_0000000145039B60();   // 0x0000000145039B60
void* sub_00000001451B2300(void*, void*);   // 0x00000001451B2300
bool sub_00000001451B6610(void*, void*);   // 0x00000001451B6610
void* sub_00000001451B7640(void*);   // 0x00000001451B7640
void* sub_00000001451BDF90(int, int);   // 0x00000001451BDF90
void* sub_00000001451C9610(void*, void*, void*);   // 0x00000001451C9610

// 0x00000001451B80A0
int sub_00000001451B80A0(Object_1451B80A0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001451BDF90(pArg1->p08->n04, pArg1->p08->n08);
    Object_1451B80A0_2 tLocal3;
    sub_00000001451C9610(pLocal1, &tLocal3, &pLocal2);
    Object_1451B80A0_3 tLocal4;
    if (sub_00000001451B6610(&tLocal3, sub_00000001451B2300(&tLocal4, pArg1->p00)))
        return sub_0000000145039B60() + 60;
    int nLocal5 = ((Object_1451B80A0_4*)sub_00000001451B7640(&tLocal3))->n08;
    switch (nLocal5)
    {
    case -1:
        return sub_0000000145039B60() + 60;
    case -2:
        return sub_0000000140875C20();
    }
    return sub_0000000145039B60() + nLocal5;
}
