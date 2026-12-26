// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1403C0D90;
struct Object_1403D5A50;
struct Object_1405E4370_1;
struct Object_1405E4370_2;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B1300;
struct Object_143FFC5A0_5;
struct Object_143FFBC40;
struct Object_143FFBC40_1;
struct Object_143FFBC40_2;
struct Object_143FFBC40_3;
struct Stream_143FFD830;
struct Object_143FFBC40_5;
struct Object_143FFBC40_6;
struct Object_143FFBC40_7;
struct Object_143FFBC40_8;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143FFBC40
{
    void* _unk0x00[260];
};
struct Object_143FFBC40_1
{
    long long _unk0x00[4324];
};
struct Object_143FFBC40_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_143FFBC40_3
{
    void* _unk0x00[2];
};
struct VBase_143FFD830
{
    void* _v[1];
};
struct Stream_143FFD830 : virtual VBase_143FFD830
{
    Stream_143FFD830(void*, int);   // 0x0000000143FFD830
    void* _unk0x08[18];
};
struct Object_143FFBC40_5
{
    void* _unk0x00[68];
};
struct Object_143FFBC40_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143FFBC40_7
{
    Object_143FFBC40_6* p00;            // 0x00
};
struct Object_143FFBC40_8
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Interface_143FFBC40
{
    virtual void vf0();
    virtual void vf1();
};

struct Maker_1403C03E0
{
    Object_140384160 Make();   // 0x00000001403C03E0
    // iblis: differs a class handed back by value
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140384020(void*);   // 0x0000000140384020
float sub_0000000140386350(void*);   // 0x0000000140386350
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
bool sub_00000001403D5A50(Object_1403D5A50*);   // 0x00000001403D5A50
int sub_00000001405E4370(Object_1405E4370_1*, Object_1405E4370_2*);   // 0x00000001405E4370
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415B1300(Object_1415B1300*, void*);   // 0x00000001415B1300
bool sub_00000001415B1930(void*, void*);   // 0x00000001415B1930
void sub_0000000143FFBF90(void*, void*, void*, void*);   // 0x0000000143FFBF90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000143FFC5A0(Object_143FFC5A0_5*, void*, Object_140384160, int, int, void*);   // 0x0000000143FFC5A0
// iblis: differs an object is passed by value
void* sub_0000000143FFD0D0(void*, void*);   // 0x0000000143FFD0D0
void* sub_0000000143FFD690(void*, void*);   // 0x0000000143FFD690
void sub_0000000143FFD920(void*);   // 0x0000000143FFD920
void sub_0000000143FFD950(void*);   // 0x0000000143FFD950
void sub_0000000143FFDB40(void*);   // 0x0000000143FFDB40
void sub_0000000143FFDB60(void*);   // 0x0000000143FFDB60
void* sub_0000000143FFE720(void*);   // 0x0000000143FFE720
void* sub_0000000143FFE810(void*);   // 0x0000000143FFE810

// 0x0000000143FFBC40
void sub_0000000143FFBC40(void* pArg1, void* pArg2)
{
    Object_143FFBC40 tLocal1;
    sub_0000000143FFD920(&tLocal1);
    Object_143FFBC40_1 tLocal2;
    sub_0000000143FFD950(&tLocal2);
    void* pLocal3 = sub_0000000143FFD0D0(pArg1, (void*)"ScrollView");
    if (pLocal3)
    {
        Object_143FFBC40_3 tLocal5;
        int nLocal4 = ((Object_143FFBC40_2*)GetRect((Object_1415B0990*)pLocal3, (Object_1415B0990_2*)(&tLocal5)))->n08;
        Stream_143FFD830 tLocal6(pArg2, 24);
        Object_143FFBC40_5 tLocal7;
        sub_0000000140384020(&tLocal7);
        Object_143FFBC40_7* pLocal8;
        while ((pLocal8 = (Object_143FFBC40_7*)sub_0000000143FFD690(&tLocal6, &tLocal7), sub_00000001403D5A50((Object_1403D5A50*)(&((char*)pLocal8)[pLocal8->p00->n04]))))
        {
            if (!sub_00000001403975D0(&tLocal7))
            {
                sub_0000000143FFBF90(pArg1, &tLocal7, &tLocal2, &tLocal7);
                void* pLocal9 = c_str(&tLocal7);
                void* pLocal10 = sub_0000000140363840(&tLocal7);
                int nLocal11 = sub_00000001405E4370((Object_1405E4370_1*)(&pLocal9), (Object_1405E4370_2*)(&pLocal10));
                if (nLocal11 == 35)
                {
                    int nLocal12 = 1;
                    nLocal11 = sub_00000001405E4370((Object_1405E4370_1*)(&pLocal9), (Object_1405E4370_2*)(&pLocal10));
                    while (nLocal11 == 35 && nLocal12 < 6)
                    {
                        ++nLocal12;
                        nLocal11 = sub_00000001405E4370((Object_1405E4370_1*)(&pLocal9), (Object_1405E4370_2*)(&pLocal10));
                    }
                    sub_0000000143FFC5A0((Object_143FFC5A0_5*)pArg1, &tLocal1, Object_140384160(pLocal9), nLocal12, nLocal4, &tLocal2);
                }
                else
                {
                    sub_0000000143FFC5A0((Object_143FFC5A0_5*)pArg1, &tLocal1, ((Maker_1403C03E0*)(&tLocal7))->Make(), 0, nLocal4, &tLocal2);
                }
            }
        }
        void* pLocal13 = &tLocal1;
        Object_143FFBC40_8* pLocal14 = (Object_143FFBC40_8*)sub_0000000143FFE720(pLocal13);
        void* pLocal15 = sub_0000000143FFE810(pLocal13);
        for (; pLocal14 != pLocal15; pLocal14 = (Object_143FFBC40_8*)(&pLocal14->n08))
        {
            void* pLocal16 = pLocal14->p00;
            sub_00000001415B1300((Object_1415B1300*)pLocal3, pLocal16);
        }
        sub_00000001415B1930(pLocal3, (void*)"View");
        ((Interface_143FFBC40*)pLocal3)->vf1();
        sub_0000000140386350(&tLocal7);
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal6));
    }
    sub_0000000143FFDB60(&tLocal2);
    sub_0000000143FFDB40(&tLocal1);
}
