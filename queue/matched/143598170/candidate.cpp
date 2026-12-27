// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143544910;
struct Object_14354EA80;
struct Object_1435DBF50;
struct Object_143598170;
struct Object_143598170_1;
struct Object_143598170_2;
struct Object_143598170_3;
struct Object_143598170_4;
struct Object_143598170_5;
struct Object_143598170_6;
struct Object_143598170
{
    char _unk0x00[0x8];
    Object_143598170_3* p08;            // 0x08
    char _unk0x10[0x20];
    unsigned char n30;                  // 0x30
};
struct Object_143598170_1
{
    long long _unk0x00[98];
};
struct Object_143598170_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143598170_3
{
    char _unk0x00[0x890];
    unsigned char n890;                 // 0x890
};
struct Object_143598170_4
{
    void* _unk0x00[3];
};
struct Object_143598170_5
{
    void* _unk0x00[3];
};
struct Object_143598170_6
{
    void* _unk0x00[12];
};

int sub_0000000140340A90(void*);   // 0x0000000140340A90
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
void* sub_000000014354EA80(Object_14354EA80*, int);   // 0x000000014354EA80
void sub_000000014359A4C0(void*, void*);   // 0x000000014359A4C0
void* sub_000000014359A5B0(void*, void*, void*);   // 0x000000014359A5B0
void sub_000000014359A7F0(void*);   // 0x000000014359A7F0
bool sub_000000014359A9E0(int*, int*);   // 0x000000014359A9E0
void* sub_00000001435DBF50(Object_1435DBF50*);   // 0x00000001435DBF50
void sub_00000001435DC000(void*);   // 0x00000001435DC000
bool sub_00000001435DC4C0(void*, void*, void*, void*, int);   // 0x00000001435DC4C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001435E3000(void*, unsigned int, void*, void*);   // 0x00000001435E3000
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
void* bcGetFileSize(void*);   // 0x0000000143791470
int bcReadFile(void**, void*, int, int*);   // 0x00000001437917F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143598170
unsigned char sub_0000000143598170(Object_143598170* pArg1, void* pArg2)
{
    Object_143598170_1 tLocal3;
    unsigned int nLocal2 = sub_00000001435E3000(&tLocal3, sub_0000000140340A90(&tLocal3), &((Object_143598170_2*)bcString::Data((Object_143544910*)(&pArg1->n30)))->n00, pArg2);
    if (nLocal2 >= 780)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 606, "Path is too long to open index file: %s", bcString::Data((Object_143544910*)(&pArg1->n30)));
        }
        return 1;
    }
    void* pLocal4;
    Class_1434F20F0_0(&pLocal4);
    int nLocal5 = sub_0000000143791140(&pLocal4, &tLocal3, 2, 0);
    int nLocal6 = nLocal5;
    if (sub_000000014359A9E0(&nLocal6, (int*)""))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 614, "Could not open index file: %s", &tLocal3);
        }
        unsigned char nLocal7 = 1;
        sub_0000000143790650(&pLocal4);
        return (unsigned char)nLocal7;
    }
    int nLocal8 = (int)(long long)bcGetFileSize(&pLocal4);
    if (!nLocal8)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 621, "Could not get index file size: %s", &tLocal3);
        }
        unsigned char nLocal9 = 1;
        sub_0000000143790650(&pLocal4);
        return (unsigned char)nLocal9;
    }
    void* pLocal10 = sub_000000014354EA80((Object_14354EA80*)(&pArg1->p08->n890), nLocal8);
    Object_143598170_5 tLocal12;
    Object_143598170_4 tLocal11;
    sub_000000014359A4C0(&tLocal11, sub_000000014359A5B0(&tLocal12, pArg1, &pLocal10));
    int nLocal13 = 0;
    int nLocal14 = bcReadFile(&pLocal4, pLocal10, nLocal8, &nLocal13);
    int nLocal15 = nLocal14;
    if (sub_000000014359A9E0(&nLocal15, (int*)"") || nLocal13 != nLocal8)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 632, "Could not read index file: %s", &tLocal3);
        }
        unsigned char nLocal16 = 1;
        sub_000000014359A7F0(&tLocal11);
        sub_0000000143790650(&pLocal4);
        return (unsigned char)nLocal16;
    }
    Object_143598170_6 tLocal17;
    sub_00000001435DBF50((Object_1435DBF50*)(&tLocal17));
    E8 nLocal18 = (E8)(unsigned char)sub_00000001435DC4C0(&tLocal17, bcString::Data((Object_143544910*)(&pArg1->n30)), pArg2, pLocal10, nLocal8);
    if (nLocal18 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 640, "Index could not be initialized from data on disk: %s", &tLocal3);
        }
        unsigned char nLocal19 = 1;
        sub_00000001435DC000(&tLocal17);
        sub_000000014359A7F0(&tLocal11);
        sub_0000000143790650(&pLocal4);
        return (unsigned char)nLocal19;
    }
    unsigned char nLocal20 = 0;
    sub_00000001435DC000(&tLocal17);
    sub_000000014359A7F0(&tLocal11);
    sub_0000000143790650(&pLocal4);
    return (unsigned char)nLocal20;
}
