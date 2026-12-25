// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

enum class E8 : unsigned char {};
struct Object_1410249B0;
struct Object_141065510;
struct Object_141065680;
struct Object_141066270;
struct Object_141068C30;
struct Object_141068C30_1;
struct Object_14106F6E0;
struct Object_14107A030_1;
struct Object_142A48330;
struct Object_142FA4180;
struct Object_141041810;
struct Object_141041810_1;
struct Object_141041810_2;
struct Object_141041810_3;
struct Object_141041810_4;
struct Object_141041810_5;
struct Object_141041810_6;
struct Object_141041810
{
    void* _unk0x00[3];
};
struct Object_141041810_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xC7];
};
struct Object_141041810_2
{
    void* _unk0x00[12];
};
struct Object_141041810_3
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_141041810_4
{
    unsigned char n00;                  // 0x00
};
struct Object_141041810_5
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7E8F];
    unsigned char n7EC8;                // 0x7EC8
    char _unk0x7EC9[0x7BE7];
    unsigned char nFAB0;                // 0xFAB0
    char _unk0xFAB1[0x187];
    void* pFC38;                        // 0xFC38
    void* pFC40;                        // 0xFC40
    unsigned char nFC48;                // 0xFC48
    char _unk0xFC49[0x317];
};
struct Object_141041810_6
{
    char _unk0x00[0x2F];
    E8 n2F;                             // 0x2F
};

struct Class_1410686D0
{
    void* operator=(void*);   // 0x00000001410686D0
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
struct Owner_1405830D0
{
    ~Owner_1405830D0();   // 0x0000000141067E00
    void* _unk0x00[1];
};
extern int g_000000014AA38400;   // 0x000000014AA38400
extern char g_000000014AA38438[];   // 0x000000014AA38438
extern char g_000000014AA47EB0[];   // 0x000000014AA47EB0
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014042D4C0();   // 0x000000014042D4C0
void* sub_000000014042D610();   // 0x000000014042D610
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void sub_000000014103F050();   // 0x000000014103F050
void* sub_00000001410622F0(void*);   // 0x00000001410622F0
void* sub_0000000141062C20(void*);   // 0x0000000141062C20
void* Shared_1404C95B0(void*);   // 0x0000000141062D10
void* sub_00000001410630C0(void*, void*);   // 0x00000001410630C0
void* sub_0000000141063280(void*);   // 0x0000000141063280
void* sub_0000000141065510(Object_141065510*);   // 0x0000000141065510
void* sub_0000000141065680(Object_141065680*);   // 0x0000000141065680
void sub_0000000141066270(Object_141066270*);   // 0x0000000141066270
void* sub_0000000141068C30(Object_141068C30*, Object_141068C30_1*);   // 0x0000000141068C30
void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
void* sub_00000001410784C0(void*);   // 0x00000001410784C0
void sub_0000000141078810(void*);   // 0x0000000141078810
void* sub_000000014107A030(Object_14107A030_1*);   // 0x000000014107A030
void sub_0000000142A48330(Object_142A48330*);   // 0x0000000142A48330
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
namespace Renderer { 
void SetModelLOD(void*, unsigned char, int, unsigned char);   // 0x0000000142B853B0
}
namespace BiomeSystem { 
void Unload(void*);   // 0x0000000142D05570
}
bool sub_0000000142E74790(unsigned char, unsigned char, int);   // 0x0000000142E74790
bool sub_0000000142E74BD0();   // 0x0000000142E74BD0
float sub_0000000142FA4180(Object_142FA4180*, void*);   // 0x0000000142FA4180

// 0x0000000141041810
void sub_0000000141041810()
{
    sub_000000014103F050();
    int nLocal1 = 0;
    for (; nLocal1 < 150; ++nLocal1)
    {
        Object_141041810 tLocal2;
        sub_00000001410630C0(&tLocal2, 0);
        ((Class_1410686D0*)((Object_141041810_1*)g_000000014AA38438 + nLocal1))->operator=(&tLocal2);
        ((SharedRef_140679190*)(&tLocal2))->SharedRef_140679190::~SharedRef_140679190();
        sub_00000001404B6580(&((Object_141041810_1*)g_000000014AA38438)[nLocal1].n10, (void*)"");
    }
    void* pLocal3 = sub_000000014106F6E0((Object_14106F6E0*)sub_0000000142B78350());
    Object_141041810_2 tLocal4;
    VectorConstructorIterator((long long)(&tLocal4), 16, 6, (void(*)(void*))sub_0000000141063280);
    sub_0000000142FA4180((Object_142FA4180*)pLocal3, &tLocal4);
    sub_0000000141066270((Object_141066270*)(&tLocal4));
    void* pLocal5 = g_000000014AA47EB0;
    Object_141041810_3* pLocal6 = (Object_141041810_3*)sub_00000001410784C0(pLocal5);
    void* pLocal7 = sub_000000014107A030((Object_14107A030_1*)pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_141041810_3*)(&pLocal6->nB8))
    {
        Object_141041810_4* pLocal8 = (Object_141041810_4*)pLocal6;
        BiomeSystem::Unload(c_str(&pLocal8->n00));
    }
    sub_0000000141078810(g_000000014AA47EB0);
    Object_141041810_5 tLocal9;
    tLocal9.n00 = 0;
    __stosb((unsigned char*)(&tLocal9.n04), 0, 4);
    Shared_1404C95B0(&tLocal9.n08);
    sub_0000000141062C20(&tLocal9.n18);
    sub_0000000141062C20(&tLocal9.n28);
    __stosb((unsigned char*)(&tLocal9.n38), 0, 32400);
    VectorConstructorIterator((long long)(&tLocal9.n38), 216, 150, (void(*)(void*))sub_0000000141065510);
    __stosb((unsigned char*)(&tLocal9.n7EC8), 0, 31720);
    VectorConstructorIterator((long long)(&tLocal9.n7EC8), 488, 65, (void(*)(void*))sub_0000000141065680);
    sub_00000001410622F0(&tLocal9.nFAB0);
    tLocal9.pFC38 = 0;
    tLocal9.pFC40 = 0;
    __stosb((unsigned char*)(&tLocal9.nFC48), 0, 780);
    sub_0000000141068C30((Object_141068C30*)(&g_000000014AA38400), (Object_141068C30_1*)(&tLocal9));
    ((Owner_1405830D0*)(&tLocal9))->Owner_1405830D0::~Owner_1405830D0();
    unsigned char nLocal10 = (unsigned char)sub_0000000142E74790((unsigned char)sub_0000000142E74BD0(), 0, 960);
    void* pLocal11 = sub_0000000142B78350();
    Renderer::SetModelLOD(pLocal11, nLocal10, 960, 0);
    unsigned char nLocal12 = (unsigned char)sub_0000000142E74790((unsigned char)sub_0000000142E74BD0(), 0, 51);
    void* pLocal13 = sub_0000000142B78350();
    Renderer::SetModelLOD(pLocal13, nLocal12, 51, 0);
    Object_141041810_6* pLocal14 = (Object_141041810_6*)sub_00000001410249B0((Object_1410249B0*)sub_0000000142B78350());
    if (pLocal14->n2F == E8())
    {
        sub_0000000142A48330((Object_142A48330*)sub_000000014042D4C0());
        sub_0000000142A48330((Object_142A48330*)sub_000000014042D610());
    }
}
