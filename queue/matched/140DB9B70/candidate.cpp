// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DBDD30;
struct Object_140DBDD30_1;
struct Object_140DC1A50;
struct Object_140DC1A50_2;
struct Object_140DC1FA0;
struct Object_140DC1FA0_1;
struct Object_140DB9B70;
struct Object_140DB9B70_1;
struct Object_140DB9B70_2;
struct Object_140DB9B70_3;
struct Object_140DB9B70_4;
struct Object_140DB9B70_5;
struct Object_140DB9B70_6;
struct Object_140DB9B70_7;
struct Object_140DB9B70_8;
struct Object_140DB9B70_9;
struct Object_140DB9B70_10;
struct Object_140DB9B70_11;
struct Object_140DB9B70_12;
struct Object_140DB9B70_13;
struct Object_140DB9B70_14;
struct Object_140DB9B70_15;
struct Object_140DB9B70_16;
struct Object_140DB9B70
{
};
struct Object_140DB9B70_1
{
    void* _unk0x00[3];
};
struct Object_140DB9B70_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140DB9B70_3
{
    void* p00;                          // 0x00
};
struct Object_140DB9B70_4
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                  // 0x48
};
struct Object_140DB9B70_5
{
    void* _unk0x00[3];
};
struct Object_140DB9B70_6
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                  // 0x48
};
struct Object_140DB9B70_7
{
    void* _unk0x00[3];
};
struct Object_140DB9B70_8
{
    void* _unk0x00[3];
};
struct Object_140DB9B70_9
{
};
struct Object_140DB9B70_10
{
    unsigned char n00;                  // 0x00
};
struct Object_140DB9B70_11
{
};
struct Object_140DB9B70_12
{
    void* _unk0x00[2];
};
struct Object_140DB9B70_13
{
    unsigned char n00;                  // 0x00
};
struct Object_140DB9B70_14
{
    void* _unk0x00[2];
};
struct Object_140DB9B70_15
{
    void* _unk0x00[2];
};
struct Object_140DB9B70_16
{
    void* _unk0x00[2];
};

struct Buffer_140C8B920
{
    ~Buffer_140C8B920();   // 0x0000000140C8B920
    void* _unk0x00[1];
};
struct Buffer_140C8B960
{
    ~Buffer_140C8B960();   // 0x0000000140C8B960
    void* _unk0x00[1];
};
void sub_0000000140C8B3D0(void*);   // 0x0000000140C8B3D0
bool sub_0000000140DBDD30(Object_140DBDD30*, Object_140DBDD30_1*);   // 0x0000000140DBDD30
void* sub_0000000140DC0720(void*, void*);   // 0x0000000140DC0720
void* sub_0000000140DC1980(void*);   // 0x0000000140DC1980
void* sub_0000000140DC19A0(void*);   // 0x0000000140DC19A0
void* sub_0000000140DC1A50(Object_140DC1A50_2*, Object_140DC1A50*, void*, void*, unsigned char);   // 0x0000000140DC1A50
// iblis: differs the caller passes 1 byte
void* sub_0000000140DC1E10(void*);   // 0x0000000140DC1E10
void* sub_0000000140DC1E30(void*);   // 0x0000000140DC1E30
void* sub_0000000140DC1F30(void*, void*, void*);   // 0x0000000140DC1F30
void* sub_0000000140DC1FA0(void*, Object_140DC1FA0*, void*, Object_140DC1FA0_1*, unsigned char);   // 0x0000000140DC1FA0
// iblis: differs the caller passes 1 byte
void sub_0000000140DC2490(void*, void*, unsigned char);   // 0x0000000140DC2490
void sub_0000000140DC2510(void*, void*, unsigned char);   // 0x0000000140DC2510
void* sub_0000000140DC3280(void*, void*);   // 0x0000000140DC3280
void* sub_0000000140DC58D0(void*);   // 0x0000000140DC58D0
void* sub_0000000140DC58F0(void*);   // 0x0000000140DC58F0

// 0x0000000140DB9B70
bool sub_0000000140DB9B70(Object_140DB9B70_4* pArg1, Object_140DB9B70_6* pArg2)
{
    Object_140DB9B70 tLocal2 = {};
    Object_140DB9B70_2* pLocal1 = (Object_140DB9B70_2*)(&tLocal2);
    Object_140DB9B70_1 tLocal3;
    sub_0000000140C8B3D0(&tLocal3);
    unsigned char nLocal4 = pLocal1->n00;
    unsigned char nLocal5 = nLocal4;
    unsigned char nLocal6 = nLocal5;
    void* pLocal8;
    void* pLocal7 = ((Object_140DB9B70_3*)sub_0000000140DC0720(&pLocal8, &tLocal3))->p00;
    void* pLocal9 = pLocal7;
    void* pLocal10 = pLocal9;
    void* pLocal11 = sub_0000000140DC1E10(&pArg1->n48);
    void* pLocal12 = sub_0000000140DC1980(&pArg1->n48);
    void* pLocal13;
    sub_0000000140DC1A50((Object_140DC1A50_2*)(&pLocal13), (Object_140DC1A50*)pLocal12, pLocal11, pLocal10, nLocal6);
    Object_140DB9B70_5 tLocal14;
    sub_0000000140C8B3D0(&tLocal14);
    unsigned char nLocal15 = pLocal1->n00;
    unsigned char nLocal16 = nLocal15;
    unsigned char nLocal17 = nLocal16;
    void* pLocal19;
    void* pLocal18 = ((Object_140DB9B70_3*)sub_0000000140DC0720(&pLocal19, &tLocal14))->p00;
    void* pLocal20 = pLocal18;
    void* pLocal21 = pLocal20;
    void* pLocal22 = sub_0000000140DC1E10(&pArg2->n48);
    void* pLocal23 = sub_0000000140DC1980(&pArg2->n48);
    void* pLocal24;
    sub_0000000140DC1A50((Object_140DC1A50_2*)(&pLocal24), (Object_140DC1A50*)pLocal23, pLocal22, pLocal21, nLocal17);
    if (sub_0000000140DC58D0(&tLocal3) != sub_0000000140DC58F0(&pArg2->n18))
    {
        unsigned char nLocal25 = 0;
        ((Buffer_140C8B920*)(&tLocal14))->Buffer_140C8B920::~Buffer_140C8B920();
        ((Buffer_140C8B920*)(&tLocal3))->Buffer_140C8B920::~Buffer_140C8B920();
        return *(bool*)&nLocal25;
    }
    if (sub_0000000140DC58D0(&tLocal14) != sub_0000000140DC58F0(&pArg1->n18))
    {
        unsigned char nLocal26 = 0;
        ((Buffer_140C8B920*)(&tLocal14))->Buffer_140C8B920::~Buffer_140C8B920();
        ((Buffer_140C8B920*)(&tLocal3))->Buffer_140C8B920::~Buffer_140C8B920();
        return *(bool*)&nLocal26;
    }
    Object_140DB9B70_7 tLocal27;
    sub_0000000140DC3280(&tLocal27, &pArg2->n18);
    Object_140DB9B70_8 tLocal28;
    sub_0000000140DC3280(&tLocal28, &pArg1->n18);
    Object_140DB9B70_9 tLocal30 = {};
    Object_140DB9B70_10* pLocal29 = (Object_140DB9B70_10*)(&tLocal30);
    unsigned char nLocal31 = pLocal29->n00;
    unsigned char nLocal32 = nLocal31;
    void* pLocal33 = sub_0000000140DC1E10(&tLocal3);
    void* pLocal34 = sub_0000000140DC1980(&tLocal3);
    sub_0000000140DC2490(pLocal34, pLocal33, nLocal32);
    unsigned char nLocal35 = pLocal29->n00;
    unsigned char nLocal36 = nLocal35;
    void* pLocal37 = sub_0000000140DC1E10(&tLocal14);
    void* pLocal38 = sub_0000000140DC1980(&tLocal14);
    sub_0000000140DC2490(pLocal38, pLocal37, nLocal36);
    unsigned char nLocal39 = pLocal29->n00;
    unsigned char nLocal40 = nLocal39;
    void* pLocal41 = sub_0000000140DC1E30(&tLocal28);
    void* pLocal42 = sub_0000000140DC19A0(&tLocal28);
    sub_0000000140DC2510(pLocal42, pLocal41, nLocal40);
    unsigned char nLocal43 = pLocal29->n00;
    unsigned char nLocal44 = nLocal43;
    void* pLocal45 = sub_0000000140DC1E30(&tLocal27);
    void* pLocal46 = sub_0000000140DC19A0(&tLocal27);
    sub_0000000140DC2510(pLocal46, pLocal45, nLocal44);
    Object_140DB9B70_11 tLocal48 = {};
    Object_140DB9B70_13* pLocal47 = (Object_140DB9B70_13*)(&tLocal48);
    void* pLocal49 = sub_0000000140DC1E30(&tLocal27);
    void* pLocal50 = sub_0000000140DC1E10(&tLocal3);
    Object_140DB9B70_12 tLocal52;
    void* pLocal51 = sub_0000000140DC1F30(&tLocal52, &pLocal50, &pLocal49);
    unsigned char nLocal53 = pLocal47->n00;
    unsigned char nLocal54 = nLocal53;
    unsigned char nLocal55 = nLocal54;
    void* pLocal56 = sub_0000000140DC19A0(&tLocal27);
    void* pLocal57 = sub_0000000140DC1E10(&tLocal3);
    void* pLocal58 = sub_0000000140DC1980(&tLocal3);
    Object_140DB9B70_14 tLocal60;
    void* pLocal59 = sub_0000000140DC1FA0(&tLocal60, (Object_140DC1FA0*)pLocal58, pLocal57, (Object_140DC1FA0_1*)pLocal56, nLocal55);
    if (sub_0000000140DBDD30((Object_140DBDD30*)pLocal59, (Object_140DBDD30_1*)pLocal51))
    {
        unsigned char nLocal61 = 0;
        ((Buffer_140C8B960*)(&tLocal28))->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B960*)(&tLocal27))->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B920*)(&tLocal14))->Buffer_140C8B920::~Buffer_140C8B920();
        ((Buffer_140C8B920*)(&tLocal3))->Buffer_140C8B920::~Buffer_140C8B920();
        return *(bool*)&nLocal61;
    }
    void* pLocal62 = sub_0000000140DC1E30(&tLocal28);
    void* pLocal63 = sub_0000000140DC1E10(&tLocal14);
    Object_140DB9B70_15 tLocal65;
    void* pLocal64 = sub_0000000140DC1F30(&tLocal65, &pLocal63, &pLocal62);
    unsigned char nLocal66 = pLocal47->n00;
    unsigned char nLocal67 = nLocal66;
    unsigned char nLocal68 = nLocal67;
    void* pLocal69 = sub_0000000140DC19A0(&tLocal28);
    void* pLocal70 = sub_0000000140DC1E10(&tLocal14);
    void* pLocal71 = sub_0000000140DC1980(&tLocal14);
    Object_140DB9B70_16 tLocal73;
    void* pLocal72 = sub_0000000140DC1FA0(&tLocal73, (Object_140DC1FA0*)pLocal71, pLocal70, (Object_140DC1FA0_1*)pLocal69, nLocal68);
    if (sub_0000000140DBDD30((Object_140DBDD30*)pLocal72, (Object_140DBDD30_1*)pLocal64))
    {
        unsigned char nLocal74 = 0;
        ((Buffer_140C8B960*)(&tLocal28))->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B960*)(&tLocal27))->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B920*)(&tLocal14))->Buffer_140C8B920::~Buffer_140C8B920();
        ((Buffer_140C8B920*)(&tLocal3))->Buffer_140C8B920::~Buffer_140C8B920();
        return *(bool*)&nLocal74;
    }
    unsigned char nLocal75 = 1;
    ((Buffer_140C8B960*)(&tLocal28))->Buffer_140C8B960::~Buffer_140C8B960();
    ((Buffer_140C8B960*)(&tLocal27))->Buffer_140C8B960::~Buffer_140C8B960();
    ((Buffer_140C8B920*)(&tLocal14))->Buffer_140C8B920::~Buffer_140C8B920();
    ((Buffer_140C8B920*)(&tLocal3))->Buffer_140C8B920::~Buffer_140C8B920();
    return *(bool*)&nLocal75;
}
