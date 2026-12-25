// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Element_1404C8B30;
struct Object_1409F4B40;
struct Object_140B00F40;
struct UNIT;
struct Object_1404BF010;
struct Object_1404BF010_1;
struct Object_1404BF010
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1404BF010_1
{
    char _unk0x00[0x1B];
    unsigned char n1B;                  // 0x1B
};

struct Vector_1404C8B30
{
    Element_1404C8B30& operator[](unsigned long long);   // 0x00000001404C8B30
    void* _unk0x00[1];
};
extern char g_0000000149D5F7E8[];   // 0x0000000149D5F7E8
extern int g_0000000149D5F818;   // 0x0000000149D5F818
extern unsigned short g_0000000149D5F8C4;   // 0x0000000149D5F8C4
extern void* g_0000000149D5F918;   // 0x0000000149D5F918
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001404BE8C0(unsigned char);   // 0x00000001404BE8C0
bool sub_00000001404BE9A0(unsigned char);   // 0x00000001404BE9A0
bool sub_00000001404BEB20(unsigned char);   // 0x00000001404BEB20
bool sub_00000001404BEB50(unsigned char);   // 0x00000001404BEB50
bool sub_00000001404BEC60(unsigned char);   // 0x00000001404BEC60
bool sub_00000001404BEDE0(unsigned char);   // 0x00000001404BEDE0
bool sub_00000001404BEE50(unsigned char);   // 0x00000001404BEE50
void NPCMENU_GetNpcDialogPos(void*);   // 0x00000001404BEEC0
void* sub_00000001405FAA80();   // 0x00000001405FAA80
void* sub_00000001405FAA90(unsigned short);   // 0x00000001405FAA90
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void sub_000000014069F460(void*, void*, int, int, void*, int);   // 0x000000014069F460
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140B00ED0(void*);   // 0x0000000140B00ED0
unsigned short sub_0000000140B00F40(Object_140B00F40*, int);   // 0x0000000140B00F40
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404BF010
void sub_00000001404BF010(int nArg1, unsigned short nArg2, int nArg3)
{
    !g_0000000149D5F918 || !g_0000000149D5F918 || (_wassert(L"UIState.dialogTalkMenu == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x698), 0);
    Object_1404BF010 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    NPCMENU_GetNpcDialogPos(&tLocal1);
    g_0000000149D5F918 = sub_000000014069F0A0(tLocal1.n00, tLocal1.n04, (void*)sub_00000001404BE8C0, (void*)sub_00000001404BE9A0, 0, 1);
    void* pLocal2 = sub_0000000140F44550(nArg2);
    void* pLocal3 = g_0000000149D5F918;
    sub_000000014069F460(pLocal3, pLocal2, 4, 1, 0, 0);
    void* pLocal4 = sub_00000001405FAA80();
    if (!pLocal4)
    {
        void* pLocal5 = sub_0000000140F44550(0xD48);
        void* pLocal6 = g_0000000149D5F918;
        sub_000000014069F460(pLocal6, pLocal5, 0, 1, (void*)sub_00000001404BE8C0, 1);
        return;
    }
    int nLocal7 = sub_0000000140B00ED0(pLocal4);
    g_0000000149D5F818 = nArg3;
    if (!((Object_1404BF010_1*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[]((long long)nArg3))->n1B)
    {
        void* pLocal8 = sub_0000000140F44550(0xD47);
        void* pLocal9 = g_0000000149D5F918;
        sub_000000014069F460(pLocal9, pLocal8, 0, 1, (void*)sub_00000001404BEB50, 1);
    }
    void* pLocal10 = sub_0000000140F44550(0xD43);
    void* pLocal11 = g_0000000149D5F918;
    sub_000000014069F460(pLocal11, pLocal10, 0, 1, (void*)sub_00000001404BEB20, 1);
    int nLocal12 = 0;
    for (; nLocal12 < nLocal7; ++nLocal12)
    {
        unsigned short nLocal13 = sub_0000000140B00F40((Object_140B00F40*)pLocal4, nLocal12);
        void* pLocal14 = sub_00000001405FAA90(nLocal13);
        void* pLocal15 = g_0000000149D5F918;
        sub_000000014069F460(pLocal15, pLocal14, 0, 1, (void*)sub_00000001404BEC60, 1);
    }
    if ((short)g_0000000149D5F8C4 == 201)
    {
        void* pLocal16 = sub_0000000140F44550(0xD40);
        void* pLocal17 = g_0000000149D5F918;
        sub_000000014069F460(pLocal17, pLocal16, 0, 1, (void*)sub_00000001404BEDE0, 1);
    }
    if ((short)g_0000000149D5F8C4 == 265 || (short)g_0000000149D5F8C4 == 244 || (short)g_0000000149D5F8C4 == 245 || (short)g_0000000149D5F8C4 == 520 || (short)g_0000000149D5F8C4 == 246)
    {
        void* pLocal18 = sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal18)
        {
            void* pLocal19 = UNITS_GetInventory((Object_1409F4B40*)pLocal18, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x6C3);
            if (pLocal19)
            {
                void* pLocal20 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal19);
                while (pLocal20)
                {
                    void* pLocal21 = sub_0000000140A72430((UNIT*)pLocal20);
                    if (pLocal21 && sub_0000000140A41D30((UNIT*)pLocal21) == 0x20786F62)
                    {
                        void* pLocal22 = sub_0000000140F44550(0x8B7);
                        void* pLocal23 = g_0000000149D5F918;
                        sub_000000014069F460(pLocal23, pLocal22, 0, 1, (void*)sub_00000001404BEE50, 1);
                        break;
                    }
                    pLocal20 = sub_0000000140A72320((UNIT*)pLocal20);
                }
            }
        }
    }
    void* pLocal24 = sub_0000000140F44550(0xD48);
    void* pLocal25 = g_0000000149D5F918;
    sub_000000014069F460(pLocal25, pLocal24, 0, 1, (void*)sub_00000001404BE8C0, 1);
}
