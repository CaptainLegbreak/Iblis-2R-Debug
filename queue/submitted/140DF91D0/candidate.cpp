// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2InventoryStrc;
struct D2PlayerDataStrc;
struct Object_140D7E850_1;
struct D2NpcRecordStrc;
struct UNIT;
struct Object_140DF91D0;
struct D2GameStrc;
struct Object_140DF91D0_4;
struct Object_140DF91D0
{
    void* _unk0x00[2];
};
struct D2NpcRecordStrc
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x28];
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
    unsigned char n35;                  // 0x35
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x100];
    E8 n100;                            // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                 // 0x108
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140DF91D0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};

bool sub_00000001403EB5F0(void*, void*);   // 0x00000001403EB5F0
// iblis: differs the types here are placeholders, and the code is the same
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void UNITS_RefreshInventory(void*, int);   // 0x00000001409F8860
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140A09B20(void*);   // 0x0000000140A09B20
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void* sub_0000000140D7E2A0(void*, unsigned short);   // 0x0000000140D7E2A0
void* sub_0000000140D7E7D0(void*, void*, void*);   // 0x0000000140D7E7D0
// iblis: differs the caller takes 8 bytes
void* sub_0000000140D7E880(void*, void*, void*);   // 0x0000000140D7E880
void sub_0000000140D7E9C0(void*, D2NpcRecordStrc*, void*);   // 0x0000000140D7E9C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DD97C0(void*, D2InventoryStrc*);   // 0x0000000140DD97C0
void D2GAME_NPC_FillStoreInventory(void*, void*, void*);   // 0x0000000140DFA270
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140DFA940(void*, void*);   // 0x0000000140DFA940
void sub_0000000140DFAAD0(Object_140D7E850_1*, UNIT*, UNIT*, void*);   // 0x0000000140DFAAD0
void* sub_0000000140E07BE0(UNIT*, int);   // 0x0000000140E07BE0

// 0x0000000140DF91D0
void sub_0000000140DF91D0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    Object_140DF91D0 tLocal2;
    D2NpcRecordStrc* pLocal1 = (D2NpcRecordStrc*)sub_0000000140D7E880(pArg1, pArg3, &tLocal2);
    D2PlayerDataStrc* pLocal3 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    pLocal1->n30 = 1;
    pLocal1->n04 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 607);
    bool nLocal4 = pLocal3->n100 == (E8)3;
    int nLocal5 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 609);
    unsigned char nLocal6 = pArg1->gameVersion;
    Object_140DF91D0_4* pLocal7 = (Object_140DF91D0_4*)sub_0000000140A8D100(nLocal6, nLocal5);
    if (!pLocal7)
    {
        return;
    }
    if (!pLocal7->n09 && !pLocal7->n08)
    {
        return;
    }
    if (nLocal4)
    {
        sub_0000000140DD97C0(pArg1, (D2InventoryStrc*)sub_0000000140A09B20(&pLocal3->n108));
        sub_0000000140DFAAD0((Object_140D7E850_1*)pArg1, (UNIT*)pArg3, (UNIT*)pArg2, pLocal1);
    }
    unsigned char nLocal8;
    if (!pLocal1->n34 || (sub_0000000140E07BE0((UNIT*)pArg3, -1) <= (void*)1 && !nLocal4 && (nLocal8 = 0, sub_00000001403EB5F0(&pLocal1->n35, &nLocal8))))
    {
        if (pLocal1->n34)
        {
            sub_0000000140D7E9C0(pArg1, (D2NpcRecordStrc*)pLocal1, pArg3);
        }
        D2GAME_NPC_FillStoreInventory(pArg1, pArg2, pArg3);
        pLocal1->n34 = 1;
    }
    UNITS_RefreshInventory(pArg3, 1);
    sub_0000000140DFA940(pArg3, !nLocal4 ? sub_0000000140D7E2A0(pArg1, (unsigned short)UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 629)) : sub_0000000140D7E7D0(pArg1, pArg2, pArg3));
}
