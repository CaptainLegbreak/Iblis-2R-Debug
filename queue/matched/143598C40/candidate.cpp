// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1434DB460;
struct Object_1434DC4C0;
struct Object_14352CA50;
struct Object_1435D07A0;
struct Object_143598C40;
struct Object_143598C40_1;
struct Object_143598C40_2;
struct Object_143598C40_3;
struct Object_143598C40_4;
struct Object_143598C40_5;
struct Object_143598C40_6;
struct Object_143598C40_7;
struct Object_143598C40_8;
struct Object_143598C40
{
    void* _unk0x00[3];
};
struct Object_143598C40_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143598C40_2
{
    void* _unk0x00[2];
};
struct Object_143598C40_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143598C40_4
{
    void* _unk0x00[2];
};
struct Object_143598C40_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143598C40_6
{
    long long _unk0x00[5];
};
struct Object_143598C40_7
{
    void* _unk0x00[2];
};
struct Object_143598C40_8
{
    char _unk0x00[1];
};

void sub_00000001434DB460(Object_1434DB460*);   // 0x00000001434DB460
bool sub_00000001434DC690(void*, void*);   // 0x00000001434DC690
void sub_00000001434E4CA0(void*, void*, void*);   // 0x00000001434E4CA0
void* sub_0000000143506C40(void*, void*);   // 0x0000000143506C40
void* sub_0000000143507050(void*);   // 0x0000000143507050
unsigned char sub_000000014352CA50(Object_14352CA50*, void*, void*);   // 0x000000014352CA50
int sub_0000000143537270(void*);   // 0x0000000143537270
void* GetAllocator();   // 0x0000000143537290
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void sub_00000001435913D0(void*, void*, void*, void*);   // 0x00000001435913D0
void sub_00000001435919C0(void*);   // 0x00000001435919C0
void* sub_0000000143591AA0(void*);   // 0x0000000143591AA0
void* sub_000000014359A780(void*, void*);   // 0x000000014359A780
void sub_000000014359A9A0(void*);   // 0x000000014359A9A0
void* sub_000000014359AAB0(void*);   // 0x000000014359AAB0
void sub_00000001435D07A0(Object_1435D07A0*, void*, unsigned char, int, int, unsigned char, void*, void*);   // 0x00000001435D07A0
unsigned char sub_00000001435DA9C0(void*, Object_1434DC4C0*, void*);   // 0x00000001435DA9C0
unsigned char sub_00000001435DAD60(void*, void*, int, void*);   // 0x00000001435DAD60
bool sub_00000001435E3260(void*, void*, unsigned int);   // 0x00000001435E3260
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143598C40
bool sub_0000000143598C40(void* pArg1, Object_143598C40_1* pArg2, void* pArg3, void* pArg4)
{
    E8 nLocal1 = (E8)sub_00000001435DA9C0(pArg3, (Object_1434DC4C0*)pArg4, pArg1);
    if (nLocal1 == E8())
    {
        return false;
    }
    Object_143598C40 tLocal2;
    sub_0000000143506C40(&tLocal2, GetAllocator());
    Object_143598C40_8 tLocal15 = {};
    Object_143598C40_2 tLocal3;
    sub_00000001435913D0(&pArg2->n08, &tLocal3, 0, 0);
    void* pLocal4 = ((Object_143598C40_3*)sub_0000000143591AA0(&tLocal3))->p18;
    unsigned char nLocal6;
    void* pLocal5 = sub_000000014359AAB0(&nLocal6);
    sub_00000001435D07A0((Object_1435D07A0*)sub_0000000143591AA0(&tLocal3), pArg4, 16, 0, 0, 4, pLocal5, &tLocal2);
    sub_00000001435919C0(&tLocal3);
    nLocal1 = (E8)sub_000000014352CA50((Object_14352CA50*)pArg2, pLocal4, 0);
    if (nLocal1 != E8())
    {
        unsigned char nLocal7 = (unsigned char)nLocal1;
        sub_00000001434DB460((Object_1434DB460*)(&tLocal2));
        return *(bool*)&nLocal7;
    }
    Object_143598C40_4 tLocal8;
    sub_00000001434E4CA0(&tLocal8, sub_0000000143507050(&tLocal2), &((Object_143598C40_5*)((unsigned long long)(unsigned int)sub_0000000143537270(&tLocal2)))->n00);
    if (sub_00000001434DC690(pArg4, &tLocal8))
    {
        Object_143598C40_6 tLocal9;
        sub_000000014355BE40(&tLocal9, pArg4);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 102, "Data mismatch detected during download. Checksum failed for cdn index: %s", &tLocal9);
        }
        unsigned char nLocal10 = 1;
        sub_00000001434DB460((Object_1434DB460*)(&tLocal2));
        return *(bool*)&nLocal10;
    }
    Object_143598C40_7 tLocal11;
    sub_000000014359A780(&tLocal11, pArg1);
    unsigned char nLocal12 = (unsigned char)sub_00000001435E3260(&tLocal11, sub_0000000143507050(&tLocal2), sub_0000000143537270(&tLocal2));
    if (!nLocal12)
    {
        unsigned char nLocal13 = 1;
        sub_000000014359A9A0(&tLocal11);
        sub_00000001434DB460((Object_1434DB460*)(&tLocal2));
        return *(bool*)&nLocal13;
    }
    unsigned char nLocal14 = sub_00000001435DAD60(pArg3, sub_0000000143507050(&tLocal2), sub_0000000143537270(&tLocal2), &tLocal8);
    sub_000000014359A9A0(&tLocal11);
    sub_00000001434DB460((Object_1434DB460*)(&tLocal2));
    return *(bool*)&nLocal14;
}
