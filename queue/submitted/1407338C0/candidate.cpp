// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1407338C0;
struct Object_1407338C0_1;
struct Object_1407338C0_2;
struct Object_1407338C0_3;
struct Object_140734330;
struct UNIT;
struct Object_1407338C0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x40];
    short n48;                              // 0x48
};
struct Object_1407338C0_2
{
    char _unk0x00[0x30];
};
struct Object_1407338C0_1
{
    char _unk0x00[0x28];
};
struct Object_1407338C0
{
    unsigned char n00;                      // 0x00
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct UNIT
{
    char _unk0x00[0x4];
    int dwClassId;                          // 0x04
    char _unk0x08[0x8];
    Object_1407338C0_3* pMonsterData;       // 0x10
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_0000000140733EB0();   // 0x0000000140733EB0
void* sub_0000000140734330(Object_140734330*, void*);   // 0x0000000140734330
void* sub_0000000140734370(void*, void*, void*);   // 0x0000000140734370
void* sub_0000000140734510(void*, unsigned char);   // 0x0000000140734510
void* sub_00000001407350C0(void*, void*);   // 0x00000001407350C0
void sub_0000000140735290(void*);   // 0x0000000140735290
void sub_00000001407352C0(void*);   // 0x00000001407352C0
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void* sub_00000001409F6120(unsigned char, int);   // 0x00000001409F6120
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001409FF310(void*);   // 0x00000001409FF310
void sub_0000000140A3EF00(UNIT*);   // 0x0000000140A3EF00
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140A40850(UNIT*, int);   // 0x0000000140A40850
// iblis: differs this caller does not show the class behind the pointer
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
void sub_0000000140B1B580(void*, void*);   // 0x0000000140B1B580
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001407338C0
void* sub_00000001407338C0(Object_140734330* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7)
{
    if (nArg3 == -1)
    {
        sub_0000000140734330(pArg1, nullptr);
        return pArg1;
    }
    unsigned char nLocal1 = GetGlobalInitParams()->n9CF;
    UNIT* pLocal2 = (UNIT*)sub_00000001409F6120(nLocal1, 4);
    Object_1407338C0 tLocal3 = {};
    Object_1407338C0_1 tLocal4;
    sub_0000000140734510(&tLocal4, tLocal3.n00);
    Object_1407338C0_2 tLocal5;
    sub_0000000140734370(&tLocal5, pLocal2, &tLocal4);
    sub_0000000140735290(&tLocal4);
    sub_0000000140A3EF00(pLocal2);
    sub_00000001409FF310(pLocal2);
    sub_0000000140910DA0(pLocal2, 0, nullptr, nullptr);
    pLocal2->dwClassId = nArg3;
    pLocal2->pMonsterData->n04 = nArg2;
    short nLocal6 = sub_0000000140733EB0();
    pLocal2->pMonsterData->n48 = nLocal6;
    ITEMS_SetItemRow(pLocal2, nArg4);
    sub_0000000140A40250(pLocal2, 16, nArg5);
    sub_0000000140A40250(pLocal2, 0x80000000, 1);
    sub_0000000140A40850(pLocal2, nArg6);
    if (nArg7)
        sub_0000000140B1B580(UnitGetControl(sub_0000000140367E00()), pLocal2);
    sub_00000001407350C0(pArg1, &tLocal5);
    sub_00000001407352C0(&tLocal5);
    return pArg1;
}
