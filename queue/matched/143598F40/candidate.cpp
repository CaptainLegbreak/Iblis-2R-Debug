// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1434DB460;
struct Object_14352CA50;
struct Object_1435D07A0;
struct Object_1435DC030_3;
struct Object_1435DC4C0_3;
struct Object_143598F40;
struct Object_143598F40_1;
struct Object_143598F40_2;
struct Object_143598F40_3;
struct Object_143598F40_4;
struct Object_143598F40_5;
struct Object_143598F40
{
    long long _unk0x00[5];
};
struct Object_143598F40_1
{
    void* _unk0x00[3];
};
struct Object_143598F40_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x29F];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_143598F40_3
{
    void* _unk0x00[2];
};
struct Object_143598F40_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143598F40_5
{
    char _unk0x00[1];
};

void sub_00000001434DB460(Object_1434DB460*);   // 0x00000001434DB460
void* sub_0000000143506C40(void*, void*);   // 0x0000000143506C40
void* sub_0000000143507050(void*);   // 0x0000000143507050
unsigned char sub_000000014352CA50(Object_14352CA50*, void*, void*);   // 0x000000014352CA50
void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
int sub_0000000143537270(void*);   // 0x0000000143537270
void* GetAllocator();   // 0x0000000143537290
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void sub_00000001435913D0(void*, void*, void*, void*);   // 0x00000001435913D0
void sub_00000001435919C0(void*);   // 0x00000001435919C0
void* sub_0000000143591AA0(void*);   // 0x0000000143591AA0
void* sub_000000014359AAA0(void*);   // 0x000000014359AAA0
void sub_00000001435D07A0(Object_1435D07A0*, void*, unsigned char, int, int, unsigned char, void*, void*);   // 0x00000001435D07A0
bool sub_00000001435DC030(Object_1435DC030_3*, void*, void*);   // 0x00000001435DC030
unsigned char sub_00000001435DC4C0(Object_1435DC4C0_3*, void*, void*, void*, int);   // 0x00000001435DC4C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143598F40
bool sub_0000000143598F40(void* pArg1, Object_143598F40_2* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned char nArg6)
{
    E8 nLocal1 = (E8)(unsigned char)sub_00000001435DC030((Object_1435DC030_3*)pArg1, pArg3, pArg4);
    if (nLocal1 == E8())
    {
        return false;
    }
    Object_143598F40 tLocal2;
    sub_000000014355BE40(&tLocal2, pArg4);
    if (true)
    {
        LogWrite("tact", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 137, "Downloading CDN Index: '%s'.", &tLocal2);
    }
    Object_143598F40_1 tLocal3;
    sub_0000000143506C40(&tLocal3, GetAllocator());
    Object_143598F40_5 tLocal12 = {};
    Object_143598F40_3 tLocal4;
    sub_00000001435913D0(&pArg2->n08, &tLocal4, 0, 0);
    void* pLocal5 = ((Object_143598F40_4*)sub_0000000143591AA0(&tLocal4))->p18;
    unsigned char nLocal6 = nArg6 ? (unsigned char)3 : (unsigned char)1;
    unsigned char nLocal8;
    void* pLocal7 = sub_000000014359AAA0(&nLocal8);
    sub_00000001435D07A0((Object_1435D07A0*)sub_0000000143591AA0(&tLocal4), pArg4, 16, 0, 0, nLocal6, pLocal7, &tLocal3);
    sub_00000001435919C0(&tLocal4);
    nLocal1 = (E8)sub_000000014352CA50((Object_14352CA50*)pArg2, pLocal5, 0);
    if (nLocal1 != E8())
    {
        unsigned char nLocal9 = (unsigned char)nLocal1;
        sub_00000001434DB460((Object_1434DB460*)(&tLocal3));
        return *(bool*)&nLocal9;
    }
    if (nArg5 != sub_0000000143537270(&tLocal3))
    {
        sub_0000000143532BF0(&pArg2->n2A8, (void*)"cdn_index_set.index_download_size_mismatch", (void*)1, 1.0f);
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 167, "Download of CDN index %s got %u bytes, but the CDN config file reports %u bytes.", &tLocal2, sub_0000000143537270(&tLocal3), nArg5);
        }
    }
    int nLocal10 = sub_0000000143537270(&tLocal3);
    unsigned char nLocal11 = sub_00000001435DC4C0((Object_1435DC4C0_3*)pArg1, pArg3, pArg4, sub_0000000143507050(&tLocal3), nLocal10);
    sub_00000001434DB460((Object_1434DB460*)(&tLocal3));
    return *(bool*)&nLocal11;
}
