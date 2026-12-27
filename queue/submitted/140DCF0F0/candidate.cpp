// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct D2SeedStrc;
struct Object_1409F4B40;
struct UNIT;
struct D2InventoryStrc;
struct D2GameStrc;
struct Object_140DCF0F0;
struct Object_140DCF0F0_1;
struct Object_140DCF0F0_2;
struct Object_140DCF0F0
{
    void* p00;                          // 0x00
};
struct Object_140DCF0F0_1
{
    int n00;                            // 0x00
};
struct Object_140DCF0F0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                  // 0x0C
};

void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F4B10(UNIT*, int);   // 0x00000001409F4B10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_00000001409FC4B0(UNIT*, void*);   // 0x00000001409FC4B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A705D0(D2InventoryStrc*, int);   // 0x0000000140A705D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A70730(D2InventoryStrc*, int, int, int);   // 0x0000000140A70730
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(void*, int, int, int);   // 0x0000000140C7ABA0
void* ClientGetPlayerName(void*);   // 0x0000000140C831A0
void sub_0000000140C98D00(UNIT*, D2SeedStrc*);   // 0x0000000140C98D00
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C99860(UNIT*, void*);   // 0x0000000140C99860
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int sub_0000000140DCF010(void*, void*, long long*, long long, int, int, int*);   // 0x0000000140DCF010

// 0x0000000140DCF0F0
int PLRSAVE2_ReadCorpses(void* pArg1, void* pArg2, Object_140DCF0F0* pArg3, unsigned long long nArg4, int nArg5, Object_140DCF0F0_1* pArg6)
{
    long long nLocal1 = (long long)pArg3->p00;
    void* pLocal2 = UnitGetClient((UNIT*)pArg2);
    if (!pLocal2)
    {
        if (pArg6)
        {
            pArg6->n00 = 101;
        }
        return 21;
    }
    if ((unsigned long long)(nLocal1 + 4) > nArg4)
    {
        if (pArg6)
        {
            pArg6->n00 = 102;
        }
        return 21;
    }
    if (((Object_140DCF0F0_2*)nLocal1)->n00 != 0x4D4A)
    {
        if (pArg6)
        {
            pArg6->n00 = 103;
        }
        return 21;
    }
    nLocal1 += 2;
    unsigned short nLocal3 = ((Object_140DCF0F0_2*)nLocal1)->n00;
    nLocal1 += 2;
    if (nLocal3 > 1)
    {
        if (pArg6)
        {
            pArg6->n00 = 104;
        }
        return 21;
    }
    int nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        if ((unsigned long long)(nLocal1 + 12) > nArg4)
        {
            if (pArg6)
            {
                pArg6->n00 = 105;
            }
            return 21;
        }
        void* pLocal5 = (void*)nLocal1;
        nLocal1 += 12;
        void* pLocal6 = sub_0000000140C98E50(0, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xECA), 0, 0, (D2GameStrc*)pArg1, 0, 1, 17, 0, 0);
        if (!pLocal6)
        {
            if (pArg6)
            {
                pArg6->n00 = 106;
            }
            return 21;
        }
        UNITS_SetUnitFlag04((UNIT*)pLocal6, 0);
        sub_00000001409F4720((UNIT*)pLocal6, 1);
        sub_0000000140C99860((UNIT*)pLocal6, pLocal2);
        sub_00000001409FC4B0((UNIT*)pLocal6, ClientGetPlayerName(pLocal2));
        sub_0000000140C98D00((UNIT*)pLocal6, (D2SeedStrc*)sub_0000000140BA5230(pArg1));
        SKILLS_GetPassiveState(pLocal6, 7, 1);
        sub_00000001409F4B10((UNIT*)pLocal6, 0);
        int nLocal7 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xED9);
        void* pLocal8 = UNITS_GetInventory((Object_1409F4B40*)pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xED9);
        sub_0000000140A705D0((D2InventoryStrc*)pLocal8, nLocal7);
        int nLocal9 = 0;
        int nLocal10 = sub_0000000140DCF010(pArg1, pLocal6, &nLocal1, (long long)nArg4, nArg5, 1, &nLocal9);
        if (nLocal10)
        {
            if (pArg6)
            {
                pArg6->n00 = nLocal9;
            }
            return 21;
        }
        int nLocal11 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xEE4);
        void* pLocal12 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xEE4);
        sub_0000000140A70730((D2InventoryStrc*)pLocal12, nLocal11, 0, 1);
        int nLocal13 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xEE5);
        int nLocal14 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xEE5);
        D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(pArg1, nLocal14, nLocal13, 1);
    }
    pArg3->p00 = (void*)nLocal1;
    return 0;
}
