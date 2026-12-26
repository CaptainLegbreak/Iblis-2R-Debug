

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FBA8A0;
struct Object_14503DCC0;
struct Object_1452F51C0;
struct Object_1452F5650_1;
struct Object_14503B830;
struct Object_14503B830_1;
struct Object_14503B830_2;
#pragma pack(push, 1)
struct Object_14503B830
{
    Object_14503B830() = default; Object_14503B830(int);
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
};
#pragma pack(pop)
struct Object_14503B830_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[7499999];
};
struct Object_14503B830_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000144B25350(void*, void*);   // 0x0000000144B25350
int sub_0000000144FBA8A0(Object_144FBA8A0*);   // 0x0000000144FBA8A0
void* sub_000000014503DB20(void*, unsigned char);   // 0x000000014503DB20
void* sub_000000014503DB80(void*, void*);   // 0x000000014503DB80
void* sub_000000014503DBE0(void*, char*);   // 0x000000014503DBE0
int sub_000000014503DCC0(Object_14503DCC0*);   // 0x000000014503DCC0
void* sub_00000001452F51C0(Object_1452F51C0*);   // 0x00000001452F51C0
unsigned char sub_00000001452F5650(Object_1452F5650_1*, void*);   // 0x00000001452F5650
void* sub_00000001452F5830(void*);   // 0x00000001452F5830
void sub_00000001452F5880(void*, void*);   // 0x00000001452F5880

// 0x000000014503B830
void* sub_000000014503B830(void* pArg1, Object_14503B830_2* pArg2)
{
    Object_14503B830 tLocal1;
    sub_00000001452F51C0((Object_1452F51C0*)(&tLocal1.n10));
    void* pLocal2 = sub_0000000144B25350(pArg1, &tLocal1.n10);
    unsigned char nLocal4;
    void* pLocal3 = sub_000000014503DB20(&nLocal4, 45);
    sub_000000014503DBE0(pLocal2, (char*)pLocal3);
    void* pLocal5 = sub_0000000144B25350(pArg1, &tLocal1.n14);
    unsigned char nLocal7;
    void* pLocal6 = sub_000000014503DB20(&nLocal7, 45);
    sub_000000014503DBE0(pLocal5, (char*)pLocal6);
    unsigned short nLocal9;
    void* pLocal8 = sub_0000000144B25350(pArg1, &nLocal9);
    unsigned char nLocal11;
    void* pLocal10 = sub_000000014503DB20(&nLocal11, 84);
    sub_000000014503DBE0(pLocal8, (char*)pLocal10);
    unsigned short nLocal13;
    void* pLocal12 = sub_0000000144B25350(pArg1, &nLocal13);
    unsigned char nLocal15;
    void* pLocal14 = sub_000000014503DB20(&nLocal15, 58);
    sub_000000014503DBE0(pLocal12, (char*)pLocal14);
    unsigned short nLocal17;
    void* pLocal16 = sub_0000000144B25350(pArg1, &nLocal17);
    unsigned char nLocal19;
    void* pLocal18 = sub_000000014503DB20(&nLocal19, 58);
    sub_000000014503DBE0(pLocal16, (char*)pLocal18);
    unsigned short nLocal20;
    sub_0000000144B25350(pArg1, &nLocal20);
    int nLocal21 = 0;
    if (sub_000000014503DCC0((Object_14503DCC0*)pArg1) == 46)
    {
        sub_0000000144FBA8A0((Object_144FBA8A0*)pArg1);
        sub_0000000144B25350(pArg1, &nLocal21);
    }
    unsigned long long nLocal22 = 0;
    if (sub_000000014503DCC0((Object_14503DCC0*)pArg1) == 43)
    {
        sub_0000000144FBA8A0((Object_144FBA8A0*)pArg1);
        void* pLocal23 = sub_000000014503DB80(pArg1, &tLocal1);
        unsigned char nLocal25;
        void* pLocal24 = sub_000000014503DB20(&nLocal25, 58);
        void* pLocal26 = sub_000000014503DBE0(pLocal23, (char*)pLocal24);
        sub_000000014503DB80(pLocal26, &tLocal1.n04);
        nLocal22 += (unsigned long long)tLocal1.n00 * 0xD693A400LL;
        nLocal22 += (unsigned long long)tLocal1.n04 * 0x3938700;
    }
    else
    {
        if (sub_000000014503DCC0((Object_14503DCC0*)pArg1) == 45)
        {
            sub_0000000144FBA8A0((Object_144FBA8A0*)pArg1);
            void* pLocal27 = sub_000000014503DB80(pArg1, &tLocal1.n08);
            unsigned char nLocal29;
            void* pLocal28 = sub_000000014503DB20(&nLocal29, 58);
            void* pLocal30 = sub_000000014503DBE0(pLocal27, (char*)pLocal28);
            sub_000000014503DB80(pLocal30, &tLocal1.n0C);
            nLocal22 -= (unsigned long long)tLocal1.n08 * 0xD693A400LL;
            nLocal22 -= (unsigned long long)tLocal1.n0C * 0x3938700;
        }
    }
    sub_00000001452F5650((Object_1452F5650_1*)(&tLocal1.n10), &pArg2->n00);
    auto xTmp12 = (char*)sub_00000001452F5830(&pArg2->n00);
    void* pLocal31 = pArg2;
    sub_00000001452F5880(pLocal31, xTmp12 + nLocal22);
    return pArg1;
}
