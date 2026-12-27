// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ItemsTxt;
struct Object_14039EFD0;
struct Object_14039EFD0_1;
struct Object_14039EFD0_2;
struct D2MonStatsTxt;
struct ROOM;
struct UNIT;
struct Unit;
struct D2MonStatsTxt
{
    char _unk0x00[0x36];
    short n36;                              // 0x36
};
struct Object_14039EFD0_2
{
    void* _unk0x00[2];
};
struct Object_14039EFD0_1
{
    char _unk0x00[0x12];
    short n12;                              // 0x12
};
struct Object_14039EFD0
{
    char _unk0x00[0x42];
    unsigned char n42;                      // 0x42
    char _unk0x43[0xB7];
    unsigned char nFA;                      // 0xFA
    char _unk0xFB[0x34];
    unsigned char n12F;                     // 0x12F
    char _unk0x130[0x33];
    unsigned char n163;                     // 0x163
};
struct UNIT
{
    int eType;                          // 0x00
    short n04;                              // 0x04
    char _unk0x06[0x6];
    int dwMode;                         // 0x0C
    Object_14039EFD0** uTypeData;       // 0x10
};
struct D2ItemsTxt
{
    char _unk0x00[0xFC];
    short wNameStr;                         // 0xFC
};

void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403A30F0(void*);   // 0x00000001403A30F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403A3140(void*, void*);   // 0x00000001403A3140
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403A9060(void*);   // 0x00000001403A9060
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090E170(void*);   // 0x000000014090E170
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409F8C20(void*);   // 0x00000001409F8C20
void* sub_00000001409FC830(void*);   // 0x00000001409FC830
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039EFD0
void* sub_000000014039EFD0(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC77), 0));
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3;
    void* pLocal4;
    int nLocal5;
    unsigned char nLocal6;
    switch (pLocal1->eType)
    {
    case 2:
        if ((*pLocal1->uTypeData)->n163 && pLocal1->dwMode == 2)
        {
            ROOM* pLocal7 = UnitGetRoom(pArg1);
            void* pLocal8 = sub_000000014090E170(pLocal7);
            void* pLocal9 = sub_00000001403A30F0(pLocal8);
            if (pLocal9)
                return sub_00000001403A3140(pLocal7, pLocal9);
            ROOM** pLocal10;
            unsigned int nLocal11;
            DUNGEON_GetAdjacentRoomsListFromRoom(pLocal7, &pLocal10, (int*)(&nLocal11));
            for (unsigned int nLocal12 = 0; nLocal12 < nLocal11; ++nLocal12)
            {
                if (pLocal10[(unsigned long long)nLocal12] != pLocal7)
                {
                    pLocal8 = sub_000000014090E170(pLocal10[(unsigned long long)nLocal12]);
                    pLocal9 = sub_00000001403A30F0(pLocal8);
                    if (pLocal9)
                        return sub_00000001403A3140(pLocal10[(unsigned long long)nLocal12], pLocal9);
                }
            }
        }
        if ((*pLocal1->uTypeData)->nFA)
        {
            short nLocal13 = 0xC9B;
            if (pLocal1->dwMode == 5 || pLocal1->dwMode == 4)
                nLocal13 = 0xC9C;
            else if (pLocal1->dwMode == 0)
                nLocal13 = 0xC99;
            else if (pLocal1->dwMode == 6)
                nLocal13 = 0xC9D;
            return sub_0000000140F44550(nLocal13);
        }
        else
        {
            if (sub_00000001409F8C20(pArg1))
            {
                Object_14039EFD0_1* pLocal14 = (Object_14039EFD0_1*)sub_00000001409FC830(pArg1);
                return sub_0000000140F44550(pLocal14->n12);
            }
            if ((*pLocal1->uTypeData)->n12F && sub_00000001409F4EF0((Unit*)pArg1) & 0x80)
                return sub_0000000140F44550(0xCBE);
            Object_14039EFD0_2 tLocal15;
            Object_14039EFD0_2* pLocal16 = &tLocal15;
            return StrGetStringByKey(from_c_str(pLocal16, &(*pLocal1->uTypeData)->n42));
        }
    case 1:
        pLocal4 = sub_00000001403A9060(pArg1);
        if (!strlen((const char*)pLocal4))
        {
            D2MonStatsTxt* pLocal17 = (D2MonStatsTxt*)sub_00000001403A85A0(nLocal2, pLocal1->n04);
            return sub_0000000140F44550(pLocal17->n36);
        }
        else
            return pLocal4;
    case 0:
        return nullptr;
    case 5:
        return nullptr;
    case 4:
        nLocal5 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xCD7);
        nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
        pLocal3 = DataTables_GetItemsTxt(nLocal6, nLocal5);
        return sub_0000000140F44550(pLocal3->wNameStr);
    }
    return nullptr;
}
