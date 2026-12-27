// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemsTxt;
struct D2UnitStrc;
struct Object_140656C00;
struct Object_14088DBF0;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct UNIT;
struct Object_140724A10_1;
struct Object_140724A10_2;
struct Object_140724A10_3;
struct Object_140724A10_4;
struct Object_140724A10_5;
struct D2ItemsTxt
{
    char _unk0x00[0x12C];
    unsigned char n12C;                 // 0x12C
};
struct Object_140724A10_1
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[1];
};
struct Object_140724A10_2
{
    long long _unk0x00[3];
};
struct Object_140724A10_3
{
    int n00;                            // 0x00
};
struct Object_140724A10_4
{
    int n00;                            // 0x00
};
struct Object_140724A10_5
{
    int n00;                            // 0x00
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140368D00();   // 0x0000000140368D00
bool sub_000000014039CF30(int);   // 0x000000014039CF30
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140482AE0(unsigned char, int, int, int, int, int, int, int, int, void*, void*, void*);   // 0x0000000140482AE0
// iblis: differs the types here are placeholders, and the code is the same
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
void UNITSND_PlayEventSound(int, unsigned char, unsigned short);   // 0x00000001404B2240
int sub_00000001405111B0(UNIT*, int, int);   // 0x00000001405111B0
void sub_000000014054FDB0(void*);   // 0x000000014054FDB0
void sub_0000000140550480(void*, int);   // 0x0000000140550480
void* sub_000000014055BB90(void*);   // 0x000000014055BB90
void* sub_0000000140560FA0(void*);   // 0x0000000140560FA0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014064A870(Object_140656C00*, void*, UNIT*);   // 0x000000014064A870
int sub_000000014064FF10(void*);   // 0x000000014064FF10
bool sub_0000000140650470(UNIT*);   // 0x0000000140650470
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* sub_0000000140725D60(void*, int, unsigned char, void*);   // 0x0000000140725D60
void* sub_00000001407278F0(void*);   // 0x00000001407278F0
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
bool sub_0000000140923CC0(void*);   // 0x0000000140923CC0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210

// 0x0000000140724A10
void sub_0000000140724A10(void* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (sub_0000000140368D00() || sub_000000014039CF30(sub_0000000140367E00()) || !pLocal1)
    {
        return;
    }
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 624);
    if (INVENTORYGetHandItem((D2InventoryStrc*)pLocal2))
    {
        return;
    }
    if (sub_00000001404032B0(9))
    {
        return;
    }
    void* pLocal3 = sub_0000000140A6E210(pLocal2, nArg2);
    if (sub_0000000140336790() && !pLocal3)
    {
        int nLocal4 = nArg2 % 4;
        void* pLocal5 = sub_0000000140725D60(pArg1, nLocal4, nArg3, 0);
        if (pLocal5)
        {
            if (nArg3)
            {
                sub_000000014054FDB0(pLocal5);
            }
            else
            {
                sub_0000000140550480(pLocal5, 1);
            }
        }
        return;
    }
    if (pLocal3)
    {
        int nLocal6 = UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 657);
        unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pLocal3);
        D2ItemsTxt* pLocal8 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal7, nLocal6);
        if (!pLocal8 || !pLocal8->n12C)
        {
            UNITSND_PlayPlayerSpeech(pLocal1, 21);
            return;
        }
        if (!sub_00000001406509C0(pLocal3))
        {
            if (sub_0000000140650470((UNIT*)pLocal3))
            {
                sub_0000000140601530(sub_000000014064FF10(pLocal3), 0, 0, 0, 0);
                sub_0000000140650900((D2UnitStrc*)pLocal3);
                return;
            }
            Object_140724A10_1 tLocal9;
            sub_000000014064A870((Object_140656C00*)(&tLocal9), UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 671), (UNIT*)pLocal3);
            int nLocal10 = nArg3 ? sub_00000001405111B0((UNIT*)pLocal1, 7, 0) : UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 674);
            void* pLocal11 = &nLocal10;
            int nLocal12 = nArg3 != 0;
            void* pLocal13 = &nLocal12;
            Object_140724A10_3 tLocal20 = {};
            int nLocal14 = sub_00000001409F7610(pLocal3);
            Object_140724A10_2 tLocal16;
            void* pLocal15 = sub_0000000140560FA0(&tLocal16);
            void* pLocal17 = sub_0000000140560FA0(&tLocal9.n0C);
            void* pLocal18 = sub_0000000140560FA0(&tLocal9);
            int nLocal19 = tLocal20.n00;
            int nLocal21 = nLocal19;
            int nLocal22 = nLocal21;
            int nLocal23 = nLocal22;
            int nLocal24 = nLocal23;
            int nLocal25 = nLocal24;
            int nLocal26 = nLocal25;
            int nLocal27 = ((Object_140724A10_4*)sub_00000001407278F0(pLocal13))->n00;
            int nLocal28 = ((Object_140724A10_5*)sub_000000014055BB90(pLocal11))->n00;
            int nLocal29 = nLocal14;
            int nLocal30 = nLocal29;
            int nLocal31 = nLocal30;
            int nLocal32 = nLocal31;
            int nLocal33 = nLocal32;
            int nLocal34 = nLocal33;
            int nLocal35 = nLocal34;
            int nLocal36 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 678);
            unsigned char nLocal37 = (unsigned char)sub_0000000140923CC0(pLocal3);
            sub_0000000140482AE0(nLocal37, nLocal36, 2, 255, nLocal35, nLocal28, nLocal27, 255, nLocal26, pLocal18, pLocal17, pLocal15);
            sub_0000000140650900((D2UnitStrc*)pLocal3);
            if (nArg3)
            {
                int nLocal38 = sub_00000001405111B0((UNIT*)pLocal1, 7, 0);
                if (nLocal38 != -1)
                {
                    if (ITEMSIsA((UNIT*)pLocal3, 77) || ITEMSIsA((UNIT*)pLocal3, 82) || ITEMSIsA((UNIT*)pLocal3, 81))
                    {
                        UNITSND_PlayEventSound(nLocal38, 1, 91);
                    }
                    else
                    {
                        UNITSND_PlayEventSound(nLocal38, 1, 92);
                    }
                }
                else
                {
                    sub_0000000140601530(sub_000000014064FF10(pLocal3), 0, 0, 0, 0);
                }
                return;
            }
            sub_0000000140601530(sub_000000014064FF10(pLocal3), 0, 0, 0, 0);
        }
    }
}
