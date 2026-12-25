// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418250F0;
struct Object_141838150;
struct Object_141838150_1;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_141840370;
struct Object_141840370_1;
struct Object_141834110;
struct Object_141834110_1;
struct Object_141834110_2;
struct Object_141834110_3;
struct Object_141834110_4;
struct Object_141834110
{
    Object_141834110_1* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_141834110_1
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_141834110_2
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_141834110_3
{
    long long _unk0x00[9];
};
struct Object_141834110_4
{
    void* p00;                          // 0x00
    void* a08[4];
};

void sub_00000001414C3120(void*);   // 0x00000001414C3120
void sub_00000001418232A0(void*);   // 0x00000001418232A0
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
bool sub_0000000141838150(Object_141838150*, Object_141838150_1*);   // 0x0000000141838150
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
bool sub_0000000141840370(Object_141840370*, Object_141840370_1*, void*, void*, void*);   // 0x0000000141840370
// iblis: differs the result is used here

// 0x0000000141834110
int sub_0000000141834110(Object_141834110* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (false)
    {
        sub_00000001418232A0(&pArg2);
    }
    void* pLocal1 = &pArg1->p00->n628;
    Object_141834110_2* pLocal2 = (Object_141834110_2*)sub_00000001418250F0((Object_1418250F0*)pLocal1, nArg4);
    if (!sub_0000000141838150((Object_141838150*)(&pArg1->n08), (Object_141838150_1*)(&pLocal2->n80)))
    {
        return 3;
    }
    Object_141834110_3 tLocal3;
    sub_00000001414C3120(&tLocal3);
    Object_141834110_4 tLocal4;
    sub_00000001418390A0((Object_1418390A0*)pLocal2, &tLocal4.a08, (Object_1418390A0_1*)pArg1->p00);
    unsigned char nLocal5 = (unsigned char)sub_0000000141840370((Object_141840370*)pLocal2, (Object_141840370_1*)pArg1->p00, &tLocal4.a08, &tLocal3, pArg3);
    if (nLocal5)
    {
        pArg1->n10 = 1;
        return 1;
    }
    return 3;
}
