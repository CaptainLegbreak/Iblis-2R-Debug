// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357670_1;
struct Object_140357670_2;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14041DD50;
struct Object_14041DD50_1;
struct Object_14069E330;
struct Object_140727C70_1;
struct Object_140728110;
struct Owner_140198340;
struct Object_140723740_2;
struct Object_140723740_3;
struct Object_140723740_4;
struct Point_140723740
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Rect_140723740
{
    Rect_140723740() = default;
    Rect_140723740(int);
    int nX;                             // 0x00
    int nY;                             // 0x04
    int nWidth;                         // 0x08
    int nHeight;                        // 0x0C
};
struct Object_140723740_2
{
    char _unk0x00[0x5B8];
    int n5B8;                           // 0x5B8
    int n5BC;                           // 0x5BC
    char _unk0x5C0[0x68];
    unsigned char n628;                 // 0x628
    char _unk0x629[0xF];
    unsigned char n638;                 // 0x638
    char _unk0x639[0x6B];
    int n6A4;                           // 0x6A4
};
struct Object_140723740_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140723740_4
{
    void* p00;                          // 0x00
};

Point_140723740 sub_0000000140357670(Object_140357670_1*, Rect_140723740 const&);   // 0x0000000140357670
// iblis: differs the records it takes are written out in this unit
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void* sub_000000014041DD50(Object_14041DD50*, Object_14041DD50_1*);   // 0x000000014041DD50
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
Point_140723740 sub_0000000140727C70(Point_140723740 const&, float);   // 0x0000000140727C70
// iblis: differs the records it takes are written out in this unit
int sub_0000000140728110(Object_140728110*);   // 0x0000000140728110
int GetGroups(void*);   // 0x0000000140728460
int sub_0000000140728520(Owner_140198340*);   // 0x0000000140728520
struct Widget_140723740
{
    Rect_140723740 GetRect();   // 0x00000001415B0EA0
    void* p00;
};

// 0x0000000140723740
void* sub_0000000140723740(Object_140723740_2* pArg1, Object_140723740_3* pArg2, void* pArg3)
{
    Point_140723740 tLocal1 = sub_0000000140357670((Object_140357670_1*)(&pArg3), ((Widget_140723740*)pArg1)->GetRect());
    tLocal1.nY += sub_0000000140728110((Object_140728110*)pArg1) + sub_0000000140728520((Owner_140198340*)pArg1);
    tLocal1 = sub_0000000140727C70(tLocal1, sub_000000014069E380((Object_14069E330*)pArg1));
    sub_000000014041DD50((Object_14041DD50*)(&tLocal1), (Object_14041DD50_1*)(&pArg1->n628));
    if (tLocal1.nX < 0 || tLocal1.nY < 0)
    {
        pArg2->n00 = -1;
        pArg2->n04 = -1;
        return pArg2;
    }
    int nLocal4 = GetGroups(pArg1);
    Object_140723740_4 tLocal5;
    tLocal5.p00 = sub_00000001403576C0((Object_1403576C0_1*)(&pArg1->n5B8), (Object_1403576C0_2*)(&pArg1->n638));
    int nLocal6 = tLocal1.nX / *(int*)((char*)&tLocal5 + 0);
    if (nLocal6 >= 4 || tLocal1.nX % *(int*)((char*)&tLocal5 + 0) >= pArg1->n5B8)
    {
        pArg2->n00 = -1;
        pArg2->n04 = -1;
        return pArg2;
    }
    int nLocal7 = tLocal1.nY / *(int*)((char*)&tLocal5 + 4);
    if (nLocal7 >= nLocal4 || tLocal1.nY % *(int*)((char*)&tLocal5 + 4) >= pArg1->n5BC)
    {
        pArg2->n00 = -1;
        pArg2->n04 = -1;
        return pArg2;
    }
    int nLocal8 = nLocal6 + (nLocal4 - 1 - nLocal7) * 4;
    if (nLocal8 < pArg1->n6A4)
    {
        pArg2->n00 = nLocal8;
        pArg2->n04 = 0;
        return pArg2;
    }
    pArg2->n00 = -1;
    pArg2->n04 = -1;
    return pArg2;
}
