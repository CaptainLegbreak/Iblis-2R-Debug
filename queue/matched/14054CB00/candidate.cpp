// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140482920_1;
struct Object_140482920_3;
struct Object_14055B990;
struct Object_140656C00;
struct Object_1409F4B40;
struct UNIT;
struct Object_14054CB00;
struct Object_14054CB00_1;
struct Object_14054CB00_2;
struct Object_14054CB00_3;
struct Object_14054CB00_4;
struct Object_14054CB00_5;
struct Object_14054CB00
{
    long long _unk0x00[28];
};
struct Object_14054CB00_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_14054CB00_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
};
struct Object_14054CB00_3
{
    long long _unk0x00[1];
};
struct Object_14054CB00_4
{
    int n00;                            // 0x00
};
struct Object_14054CB00_5
{
    long long _unk0x00[36];
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
void sub_00000001404824B0(int, int, void*, void*);   // 0x00000001404824B0
void sub_00000001404825A0(unsigned char, int, int, unsigned char, int, int, unsigned char, int, void*, void*);   // 0x00000001404825A0
void sub_0000000140482920(unsigned char, int, int, int, int, unsigned char, void*, Object_140482920_1*, Object_140482920_3*);   // 0x0000000140482920
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170
int sub_000000014054C850(UNIT*);   // 0x000000014054C850
void* sub_0000000140550C10(void*);   // 0x0000000140550C10
void sub_0000000140553760();   // 0x0000000140553760
void sub_0000000140553BE0(void*, void*, void*, void*);   // 0x0000000140553BE0
void sub_0000000140554100(Object_14055B990*, UNIT*, unsigned char);   // 0x0000000140554100
bool sub_0000000140554BF0(void*);   // 0x0000000140554BF0
void sub_000000014055CD00(void*);   // 0x000000014055CD00
void sub_000000014055CD30(void*);   // 0x000000014055CD30
void sub_000000014055D660(void*);   // 0x000000014055D660
void sub_000000014055D680(void*);   // 0x000000014055D680
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
void* sub_0000000140560FA0(void*);   // 0x0000000140560FA0
void* sub_0000000140560FD0(void*);   // 0x0000000140560FD0
bool sub_00000001405612A0(void*);   // 0x00000001405612A0
bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_0000000140562560(void*);   // 0x0000000140562560
void* sub_0000000140562960(void*);   // 0x0000000140562960
void* sub_000000014064A870(Object_140656C00*, void*, UNIT*);   // 0x000000014064A870
int sub_00000001406509C0(void*);   // 0x00000001406509C0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int INVENTORYHasItemTest(void*, void*);   // 0x0000000140A6B450

// 0x000000014054CB00
void* sub_000000014054CB00(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = 0;
    if (pArg1 && !sub_00000001406509C0(pArg1))
    {
        Object_14054CB00 tLocal2;
        sub_000000014055CD30(&tLocal2);
        sub_0000000140554100((Object_14055B990*)(&tLocal2), (UNIT*)pArg1, nArg2);
        if (nArg2)
        {
            if (!sub_00000001405612A0(&tLocal2))
            {
                void* pLocal3 = &((Object_14054CB00_1*)sub_0000000140560FD0(&tLocal2))[(long long)sub_0000000140562560(&tLocal2)].n00;
                void* pLocal4 = sub_0000000140560FD0(&tLocal2);
                int nLocal5 = sub_000000014054C850((UNIT*)pArg1);
                unsigned char nLocal6 = sub_0000000140A43D20((UNIT*)pArg1);
                int nLocal7 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 215);
                int nLocal8 = sub_000000014049F170(0, 0);
                sub_00000001404825A0(0, -1, -1, 255, nLocal8, nLocal7, nLocal6, nLocal5, pLocal4, pLocal3);
            }
            else
            {
                if (UnitGetMode((UNIT const*)pArg1) == 2)
                {
                    Object_14054CB00_2 tLocal9;
                    sub_000000014064A870((Object_140656C00*)(&tLocal9), UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 219), (UNIT*)pArg1);
                    void* pLocal10 = sub_0000000140560FA0(&tLocal9.n18);
                    void* pLocal11 = sub_0000000140560FA0(&tLocal9.n0C);
                    void* pLocal12 = sub_0000000140560FA0(&tLocal9);
                    sub_0000000140482920(94, tLocal9.n28, tLocal9.n24, -1, 0, 255, pLocal12, (Object_140482920_1*)pLocal11, (Object_140482920_3*)pLocal10);
                }
                else
                {
                    unsigned char nLocal13 = 0;
                    Object_14054CB00_3 tLocal14;
                    sub_0000000140550C10(&tLocal14);
                    if (sub_0000000140561840(&tLocal14))
                    {
                        void* pLocal15 = sub_000000014039C750(((Object_14054CB00_4*)sub_0000000140562960(&tLocal14))->n00, 0);
                        if (pLocal15)
                        {
                            void* pLocal16 = UNITS_GetInventory((Object_1409F4B40*)pLocal15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 232);
                            if (pLocal16)
                            {
                                nLocal13 = INVENTORYHasItemTest(pLocal16, pArg1) ? true : false;
                            }
                        }
                    }
                    int nLocal17 = 0;
                    unsigned char nLocal18 = (unsigned char)sub_0000000140554BF0(pArg1);
                    if (nLocal18)
                    {
                        nLocal17 = sub_0000000140A3F330((UNIT*)pArg1);
                    }
                    else
                    {
                        nLocal17 = sub_000000014054C850((UNIT*)pArg1);
                    }
                    Object_14054CB00_5 tLocal19;
                    sub_000000014055CD00(&tLocal19);
                    if (nLocal18 && nLocal17 == 8)
                    {
                        sub_0000000140553BE0(&tLocal19, pArg1, 0, 0);
                    }
                    if (!sub_00000001405612A0(&tLocal19))
                    {
                        void* pLocal20 = &((Object_14054CB00_1*)sub_0000000140560FD0(&tLocal19))[(long long)sub_0000000140562560(&tLocal19)].n00;
                        void* pLocal21 = sub_0000000140560FD0(&tLocal19);
                        int nLocal22 = sub_000000014049F170(0, 0);
                        int nLocal23 = sub_000000014049F170(0, 0);
                        int nLocal24 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 258);
                        sub_00000001404825A0(3, -1, nLocal24, 255, nLocal23, -1, 255, nLocal22, pLocal21, pLocal20);
                    }
                    else
                    {
                        int nLocal25 = nLocal13 ? ((Object_14054CB00_4*)sub_0000000140562960(&tLocal14))->n00 : -1;
                        int nLocal26 = sub_0000000140A43D20((UNIT*)pArg1);
                        int nLocal27 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 263);
                        sub_0000000140481FD0(92, nLocal27, nLocal25, nLocal26, nLocal17);
                    }
                    sub_000000014055D660(&tLocal19);
                    sub_000000014055D6A0(&tLocal14);
                }
            }
            sub_0000000140553760();
        }
        else
        {
            if (!sub_00000001405612A0(&tLocal2))
            {
                void* pLocal28 = &((Object_14054CB00_1*)sub_0000000140560FD0(&tLocal2))[(long long)sub_0000000140562560(&tLocal2)].n00;
                void* pLocal29 = sub_0000000140560FD0(&tLocal2);
                int nLocal30 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 270);
                sub_00000001404824B0(-1, nLocal30, pLocal29, pLocal28);
            }
            else
            {
                sub_0000000140481EC0(23, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 274));
            }
        }
        pLocal1 = pArg1;
        sub_000000014055D680(&tLocal2);
    }
    return pLocal1;
}
