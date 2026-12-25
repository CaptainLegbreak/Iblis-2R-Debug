// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C45F70;
struct Object_140C45F70_1;
struct Object_140C45F70_2;
struct Object_140C4D310_Arg2;
struct UNIT;
struct Object_140C4D310_Arg2
{
    char _unk0x00[0x18];
};
struct Object_140C45F70_2
{
    void* _unk0x00[6];
};
struct Object_140C45F70_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140C45F70
{
    void* _unk0x00[3];
};

extern Object_140C45F70_1 g_00000001499C85B0[];   // 0x00000001499C85B0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
int sub_0000000140AF5E10(void*);   // 0x0000000140AF5E10
bool sub_0000000140AF5E40(void*, int, void*, void*);   // 0x0000000140AF5E40
int sub_0000000140C43900(void*, void*);   // 0x0000000140C43900
int sub_0000000140C44220(D2GameStrc*, UNIT*);   // 0x0000000140C44220
void* sub_0000000140C4D310(void*, Object_140C4D310_Arg2);   // 0x0000000140C4D310
void* sub_0000000140C4FE80(void*, void*, void*, void*);   // 0x0000000140C4FE80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C45F70
int sub_0000000140C45F70(D2GameStrc* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = sub_0000000140AF5E10(pArg2) == 1 ? true : false;
    int nLocal2 = nLocal1 ? sub_0000000140C43900(pArg1, pArg2) : sub_0000000140C44220(pArg1, pArg2);
    unsigned int nLocal3 = UNITS_GetUnitMode((UNIT const*)pArg2);
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    Object_140C45F70 tLocal5;
    sub_0000000140C4FE80(&tLocal5, &pArg1, &nLocal3, &pLocal4);
    int nLocal6 = g_00000001499C85B0[(int)nLocal3].n08;
    UNIT* pLocal7 = pLocal4;
    Object_140C45F70_2 tLocal8;
    Object_140C45F70_2* pLocal9 = &tLocal8;
    void* pLocal10 = sub_0000000140C4D310(pLocal9, *(Object_140C4D310_Arg2*)(&tLocal5));
    bool bLocal11 = sub_0000000140AF5E40(pArg2, nLocal6, pLocal10, pLocal7);
    return bLocal11 ? 1 : nLocal2;
}
