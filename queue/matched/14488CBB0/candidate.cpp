// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14488CBB0;
struct Object_14488CBB0_1;
struct Object_14488CBB0_2;
struct Object_14488CBB0_3;
struct Object_14488CBB0
{
    void* _unk0x00[2];
};
struct Object_14488CBB0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14488CBB0_2
{
    void* _unk0x00[8];
};
struct Object_14488CBB0_3
{
    void* p00;                          // 0x00
    long long a08[5];
};

extern char g_0000000148FE176B[];   // 0x0000000148FE176B
extern char g_0000000148FE179B[];   // 0x0000000148FE179B
extern char g_0000000148FE8318[];   // 0x0000000148FE8318
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000144890F50(void*, void*, void*, void*);   // 0x0000000144890F50
void sub_0000000144895D80(void*, void*);   // 0x0000000144895D80
void* sub_00000001448A00E0(void*, void*, void*, void*, void*, void*);   // 0x00000001448A00E0
void sub_00000001448A8DA0(void*);   // 0x00000001448A8DA0
void* sub_00000001448A9680(void*);   // 0x00000001448A9680
void sub_0000000144A76EF0(void*, int, void*);   // 0x0000000144A76EF0

namespace bgs_client { namespace CAuthHandler {
// 0x000000014488CBB0
void GenerateWebCredentials(Object_14488CBB0_1* pArg1, int nArg2, void* pArg3)
{
    Object_14488CBB0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000148FE8318, 1);
    void* pLocal2 = sub_00000001448A9680(&pArg1->n28);
    Object_14488CBB0_2 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_0000000144890F50;
    Object_14488CBB0_3 tLocal7;
    sub_0000000144895D80(&tLocal7.a08, sub_00000001448A00E0(pLocal3, &pLocal6, &pLocal5, g_0000000148FE176B, g_0000000148FE179B, pArg3));
    sub_0000000144A76EF0(pLocal2, nArg2, &tLocal7.a08);
    sub_00000001448A8DA0(&tLocal7.a08);
    sub_000000014033AAB0(&tLocal1);
}
}}
