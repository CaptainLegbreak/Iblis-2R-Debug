// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemsTxt;
struct Object_141463AB0;
struct Object_141464470;
struct Object_141464470_1;
struct Object_141463DA0;
struct Object_141463DA0_1;
struct Object_141463DA0_2;
struct Object_141463DA0_3;
struct Object_141463DA0_4;
struct Object_141463DA0
{
    char _unk0x00[0x314];
    int n314;                           // 0x314
    char _unk0x318[0x4];
    unsigned char n31C;                 // 0x31C
    unsigned char n31D;                 // 0x31D
    char _unk0x31E[0x6];
    unsigned char n324;                 // 0x324
    char _unk0x325[0x3];
    int n328;                           // 0x328
    int n32C;                           // 0x32C
    char _unk0x330[0x120];
    int n450;                           // 0x450
    int n454;                           // 0x454
    void* p458;                         // 0x458
    char _unk0x460[0x8];
    unsigned char n468;                 // 0x468
    char _unk0x469[0x27];
    unsigned char n490;                 // 0x490
};
struct Object_141463DA0_1
{
    int n00;                            // 0x00
};
struct Object_141463DA0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_141463DA0_3
{
    int n00;                            // 0x00
};
struct Object_141463DA0_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

unsigned char sub_000000014036B020();   // 0x000000014036B020
void* sub_0000000140562DC0(int, int);   // 0x0000000140562DC0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
int sub_0000000140A40E20(unsigned char, int, int);   // 0x0000000140A40E20
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
void* sub_0000000140B16130(void*, void*, int);   // 0x0000000140B16130
void sub_0000000141463AB0(Object_141463AB0*);   // 0x0000000141463AB0
bool sub_0000000141464470(Object_141464470*, Object_141464470_1*, void*, unsigned char*, unsigned char*, unsigned char*);   // 0x0000000141464470
int sub_0000000141466500(int);   // 0x0000000141466500
void sub_0000000141466550(void*, void*);   // 0x0000000141466550
bool sub_0000000141467080(void*, void*);   // 0x0000000141467080
void* sub_0000000141467120(void*, void*);   // 0x0000000141467120
void* sub_0000000141467210(void*, void*);   // 0x0000000141467210
void* sub_0000000141467300(void*, void*);   // 0x0000000141467300
void* sub_0000000141467400(void*, void*);   // 0x0000000141467400
void* sub_0000000141467560(void*, void*);   // 0x0000000141467560
void* sub_0000000141467640(void*);   // 0x0000000141467640
void* sub_00000001414676D0(void*);   // 0x00000001414676D0
void* sub_0000000141469EC0(void*, void*);   // 0x0000000141469EC0
void sub_0000000141469F20(void*);   // 0x0000000141469F20
void sub_0000000141469FF0(void*);   // 0x0000000141469FF0
void* sub_000000014146A090(void*, void*);   // 0x000000014146A090
void sub_000000014146A680(void*, void*);   // 0x000000014146A680

// one object in the frame
struct Group_141463DA0_26
{
    Group_141463DA0_26() = default;
    Group_141463DA0_26(int);
    int nLocal26;
    int nLocal27;
    int nLocal28;
};

// 0x0000000141463DA0
void sub_0000000141463DA0(Object_141463DA0* pArg1)
{
    if (!pArg1->n31C)
    {
        return;
    }
    sub_0000000141469F20(&pArg1->n468);
    sub_0000000141469FF0(&pArg1->n490);
    void* pLocal1 = sub_0000000140562DC0(sub_0000000141466500(1), 0);
    if (!pLocal1)
    {
        return;
    }
    unsigned char nLocal2 = sub_0000000140B15E90(pLocal1, (void*)"Treasure#Fail", -1) ? true : false;
    if (nLocal2)
    {
        pArg1->n31C = 0;
        pArg1->n31D = 1;
        return;
    }
    int nLocal3 = sub_0000000140B15E90(pLocal1, (void*)"Treasure#RollEcho", -1);
    if (nLocal3 != pArg1->n314)
    {
        return;
    }
    int nLocal4 = sub_0000000140B15E90(pLocal1, (void*)"Treasure#NumRolls", -1);
    void* pLocal5 = &pArg1->n490;
    sub_000000014146A680(pLocal5, (void*)(long long)nLocal4);
    if (nLocal4 <= 0)
    {
        return;
    }
    pArg1->n450 = sub_0000000140B15E90(pLocal1, (void*)"Treasure#ItemLevel", -1);
    pArg1->n454 = sub_0000000140B15E90(pLocal1, (void*)"Treasure#TreasureClassLevel", -1);
    pArg1->p458 = sub_0000000140B16130(pLocal1, (void*)"Treasure#TreasureClassName", -1);
    unsigned char nLocal6 = sub_000000014036B020();
    int nLocal7 = sub_0000000140B15E90(pLocal1, (void*)"Treasure#NumItems", -1);
    int nLocal8 = 1;
    for (; nLocal8 <= nLocal7; ++nLocal8)
    {
        int nLocal9 = sub_0000000140B15E90(pLocal1, (void*)"Treasure#ItemRoll", nLocal8);
        int nLocal10 = sub_0000000140B15E90(pLocal1, (void*)"Treasure#ItemCode", nLocal8);
        int nLocal11 = sub_0000000140B15E90(pLocal1, (void*)"Treasure#ItemModType", nLocal8);
        int nLocal12 = sub_0000000140B15E90(pLocal1, (void*)"Treasure#ItemSpecMod", nLocal8);
        int nLocal13 = sub_000000014095E120(nLocal6, nLocal10);
        void* pLocal14 = &pArg1->n468;
        void* pLocal15 = sub_0000000141467210(pLocal14, &nLocal13);
        if (sub_0000000140A40E20(nLocal6, nLocal13, 4))
        {
            void* pLocal16 = pLocal15;
            int nLocal17 = 2;
            Object_141463DA0_1* pLocal18 = (Object_141463DA0_1*)sub_0000000141467300(pLocal16, &nLocal17);
            int nLocal19 = pLocal18->n00;
            nLocal19 += nLocal12;
            pLocal18->n00 = nLocal19;
        }
        else
        {
            void* pLocal20 = pLocal15;
            Object_141463DA0_2* pLocal21 = (Object_141463DA0_2*)sub_0000000141467400(pLocal20, &nLocal11);
            if (nLocal11 == 7 || nLocal11 == 5)
            {
                void* pLocal22 = &pLocal21->n08;
                Object_141463DA0_3* pLocal23 = (Object_141463DA0_3*)sub_0000000141467120(pLocal22, &nLocal12);
                ++pLocal23->n00;
            }
            ++pLocal21->n00;
        }
        void* pLocal24 = &pArg1->n490;
        void* pLocal25 = sub_0000000141467560(pLocal24, (void*)((long long)nLocal9 - 1));
        Group_141463DA0_26 tGroup26;
        tGroup26.nLocal26 = -1;
        tGroup26.nLocal27 = 2;
        tGroup26.nLocal28 = -1;
        tGroup26.nLocal26 = nLocal10;
        tGroup26.nLocal27 = nLocal11;
        tGroup26.nLocal28 = nLocal12;
        sub_0000000141466550(pLocal25, &tGroup26.nLocal26);
    }
    pArg1->n31C = 0;
    if (pArg1->n324)
    {
        ++pArg1->n32C;
        if (pArg1->n32C >= pArg1->n328)
        {
            pArg1->n324 = 0;
            return;
        }
        unsigned char nLocal29 = 0;
        void* pLocal30 = &pArg1->n468;
        void* pLocal31;
        sub_0000000141469EC0(pLocal30, &pLocal31);
        void* pLocal32;
        sub_000000014146A090(pLocal30, &pLocal32);
        for (; sub_0000000141467080(&pLocal31, &pLocal32); sub_00000001414676D0(&pLocal31))
        {
            Object_141463DA0_4* pLocal33 = (Object_141463DA0_4*)sub_0000000141467640(&pLocal31);
            int nLocal34 = pLocal33->n00;
            void* pLocal35 = &pLocal33->n08;
            void* pLocal36 = DataTables_GetItemsTxt(nLocal6, nLocal34);
            if (pLocal36)
            {
                unsigned char nLocal37 = 0;
                unsigned char nLocal38 = 0;
                unsigned char nLocal39 = 0;
                if (sub_0000000141464470((Object_141464470*)pArg1, (Object_141464470_1*)pLocal36, pLocal35, &nLocal37, &nLocal38, &nLocal39))
                {
                    nLocal29 = 1;
                    break;
                }
            }
        }
        if (!nLocal29)
        {
            sub_0000000141463AB0((Object_141463AB0*)pArg1);
            return;
        }
        pArg1->n324 = 0;
    }
}
