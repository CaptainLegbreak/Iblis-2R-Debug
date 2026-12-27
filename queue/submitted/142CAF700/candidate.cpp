// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430AE360_2;
struct Object_142CAF700;
struct Object_142CAF700_1;
struct Object_142CAF700_2;
struct Object_142CAF700_3;
struct Object_142CAF700_4;
struct Object_142CAF700_5;
struct Object_142CAF700_5;
struct Object_142CAF700_5;
struct Object_142CAF700_5;
struct Object_142CAF700_9;
struct Object_142CAF700_10;
struct Object_142CAF700
{
    void* _unk0x00[2];
};
struct Object_142CAF700_1
{
    Object_142CAF700_2* p00;            // 0x00
};
struct Object_142CAF700_3
{
    long long _unk0x00[52];
};
struct Object_142CAF700_2
{
    char _unk0x00[0x8F10];
    Object_142CAF700_3 a8F10[3];
    char _unk0x93F0[0x4];
    unsigned int n93F4;                 // 0x93F4
    char _unk0x93F8[0x1D0F0];
    unsigned char n264E8;               // 0x264E8
    char _unk0x264E9[0x7];
    int n264F0;                         // 0x264F0
    int n264F4;                         // 0x264F4
};
struct Object_142CAF700_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_142CAF700_5
{
    long long _unk0x00[2];
};
struct Object_142CAF700_9
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_142CAF700_10
{
    int n00;                            // 0x00
};

extern char g_00000001479BEA90[];   // 0x00000001479BEA90
extern char g_00000001479BEAA8[];   // 0x00000001479BEAA8
extern char g_00000001479BEAC0[];   // 0x00000001479BEAC0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142B7DBD0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142B7DBD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001430AE360(Object_1430AE360_2*, void*);   // 0x00000001430AE360

extern char g_00000001479BEAD8[];   // 0x00000001479BEAD8

// 0x0000000142CAF700
void sub_0000000142CAF700(Object_142CAF700_1* pArg1, Object_142CAF700_4* pArg2)
{
    Object_142CAF700 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479BEAD8, 1);
    void* pLocal2 = &pArg1->p00->a8F10[pArg1->p00->n93F4];
    void* pLocal3 = pArg2->p18;
    Object_142CAF700_9* pLocal4 = (Object_142CAF700_9*)sub_00000001430AE360((Object_1430AE360_2*)pArg2, g_00000001479BEA90);
    Object_142CAF700_10* pLocal5 = (Object_142CAF700_10*)sub_00000001430AE360((Object_1430AE360_2*)pArg2, g_00000001479BEAA8);
    void* pLocal6 = sub_00000001430AE360((Object_1430AE360_2*)pArg2, g_00000001479BEAC0);
    Object_142CAF700_5 tLocal7 = {};
    *(Object_142CAF700_5*)pLocal4 = tLocal7;
    Object_142CAF700_5 tLocal8 = {};
    *(Object_142CAF700_5*)pLocal5 = tLocal8;
    Object_142CAF700_5 tLocal9 = {};
    *(Object_142CAF700_5*)pLocal6 = tLocal9;
    void* pLocal10 = pArg1->p00;
    sub_0000000142B7DBD0(pLocal10, pLocal4, pLocal5, pLocal6, pLocal3, pArg2, pLocal2);
    *(Object_142CAF700_5*)(&pArg1->p00->n264E8) = *(Object_142CAF700_5*)pLocal6;
    pArg1->p00->n264F0 = pLocal4->n04;
    pArg1->p00->n264F4 = pLocal5->n00;
    sub_000000014033AAB0(&tLocal1);
}
