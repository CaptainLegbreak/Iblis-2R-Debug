// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141999A30_2;
struct Object_1419FA850;
struct Object_140F90350;
struct Object_140F90350_1;
struct Object_140F90350_2;
struct Object_140F90350_3;
struct Object_140F90350_2;
struct Object_140F90350_5;
struct Object_140F90350_6;
struct Object_140F90350_2;
struct Object_140F90350_8;
struct Object_140F90350_9;
struct Object_140F90350_10;
struct Object_140F90350_11;
struct Object_140F90350
{
    long long _unk0x00[98];
};
struct Object_140F90350_1
{
    void* _unk0x00[3];
};
struct Object_140F90350_2
{
    long long _unk0x00[2];
};
struct Object_140F90350_3
{
    int _unk0x00[3];
};
struct Object_140F90350_5
{
    long long _unk0x00[6];
};
struct Object_140F90350_6
{
    int _unk0x00[3];
};
struct Object_140F90350_8
{
    long long _unk0x00[5];
};
struct Object_140F90350_9
{
    long long _unk0x00[5];
};
struct Object_140F90350_10
{
    void* p00;                          // 0x00
};
struct Object_140F90350_11
{
    void* _unk0x00[2];
};

extern void* g_00000001499F2950;   // 0x00000001499F2950
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
bool sub_0000000140F901F0(void*, void*, void*, void*, void*);   // 0x0000000140F901F0
void sub_0000000140F91340(void*, void*);   // 0x0000000140F91340
void sub_0000000140F91460(void*, void*);   // 0x0000000140F91460
void sub_0000000140F916B0(void*, void*);   // 0x0000000140F916B0
void* sub_0000000140F92A40(void*, void*, void*);   // 0x0000000140F92A40
void* sub_0000000140F92A80(void*, void*, void*);   // 0x0000000140F92A80
void* sub_0000000140F92D90(void*, void*);   // 0x0000000140F92D90
void sub_0000000140F93700(void*);   // 0x0000000140F93700
void sub_0000000140F93730(void*);   // 0x0000000140F93730
void sub_0000000140F93760(void*);   // 0x0000000140F93760
void* GetSaveFile(Object_141999A30_2*, void*, unsigned char);   // 0x0000000141999A30
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
bool sub_00000001419FA800(void*);   // 0x00000001419FA800
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001419FA850(Object_1419FA850*, void*, unsigned int);   // 0x00000001419FA850
int sub_00000001419FAAF0(void*, void*, int, void*);   // 0x00000001419FAAF0

// 0x0000000140F90350
unsigned char sub_0000000140F90350(void* pArg1, void* pArg2)
{
    Object_140F90350 tLocal1;
    sub_0000000140485370(&tLocal1, pArg2, g_00000001499F2950);
    void* pLocal2 = GetSaveFile((Object_141999A30_2*)pArg1, &tLocal1, 0);
    if (!pLocal2 || !sub_00000001419FA800(pLocal2))
    {
        return 0;
    }
    void* pLocal3 = sub_00000001419FA7D0(pLocal2);
    Object_140F90350_1 tLocal4;
    sub_0000000140385710(&tLocal4);
    sub_0000000140486560(&tLocal4, pLocal3);
    unsigned int nLocal5 = sub_00000001419FAAF0(pLocal2, sub_0000000140486430(&tLocal4), *(int*)((char*)&pLocal3 + 0), 0);
    Object_140F90350_3 tLocal6;
    Object_140F90350_2 tLocal7;
    tLocal7 = *(Object_140F90350_2*)sub_0000000140F92A80(&tLocal6, &tLocal4, &nLocal5);
    Object_140F90350_5 tLocal8;
    sub_0000000140F91460(&tLocal8, &tLocal7);
    Object_140F90350_6 tLocal9;
    Object_140F90350_2 tLocal10;
    tLocal10 = *(Object_140F90350_2*)sub_0000000140F92A40(&tLocal9, &tLocal4, &nLocal5);
    Object_140F90350_8 tLocal11;
    sub_0000000140F91340(&tLocal11, &tLocal10);
    Object_140F90350_11 tLocal13;
    Object_140F90350_9 tLocal12;
    sub_0000000140F916B0(&tLocal12, ((Object_140F90350_10*)sub_0000000140F92D90(&tLocal13, &tLocal4))->p00);
    void* pLocal14 = (void*)(unsigned long long)nLocal5;
    void* pLocal15 = sub_0000000140486430(&tLocal4);
    unsigned char nLocal16 = (unsigned char)sub_0000000140F901F0(pLocal15, pLocal14, &tLocal12, &tLocal11, &tLocal8);
    sub_0000000140F93760(&tLocal12);
    sub_0000000140F93730(&tLocal11);
    sub_0000000140F93700(&tLocal8);
    if (!nLocal16)
    {
        unsigned char nLocal17 = 0;
        sub_00000001403871B0(&tLocal4);
        return (unsigned char)nLocal17;
    }
    unsigned int nLocal18 = sub_00000001419FA850((Object_1419FA850*)pLocal2, sub_0000000140486430(&tLocal4), *(int*)((char*)&pLocal3 + 0));
    bool nLocal19 = (void*)(unsigned long long)nLocal18 == pLocal3;
    sub_00000001403871B0(&tLocal4);
    return (unsigned char)nLocal19;
}
