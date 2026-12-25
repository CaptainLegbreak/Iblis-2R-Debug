// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140D78400;
struct Object_140D78400_1;
struct UNIT;
struct Object_140D78400_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140D78400
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140D78400_1* p10;                // 0x10
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                         // 0x98
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0

// 0x0000000140D78400
int sub_0000000140D78400(UNIT* pArg1, int nArg2, unsigned char nArg3)
{
    if (nArg2 <= 0 || nArg2 >= DataTablesGetNumPetTypes(UnitGetGameVersion((UNIT const*)pArg1)))
        return 0;
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg1);
    if (!pLocal1)
        return 0;
    void* pLocal2 = pLocal1->pPetList;
    if (!pLocal2)
        return 0;
    Object_140D78400* pLocal3 = (Object_140D78400*)sub_0000000140D78CD0(UnitGetGameVersion((UNIT const*)pArg1), pLocal2, nArg2);
    if (nArg3 && pLocal3->p10)
        return pLocal3->p10->n08;
    else
        return pLocal3->n08;
}
