// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_14046D230_2;
struct Object_142E6ECD0_6;
struct Object_142E6ECD0_7;
struct Object_1439BA750;
struct Object_1411171E0;
struct Object_1411171E0_1;
struct Object_1411171E0_2;
struct Object_1411171E0_3;
struct Object_1411171E0_2;
struct Object_1411171E0_5;
struct Object_1411171E0_6;
struct Object_1411171E0_7;
struct Object_1411171E0
{
    void* p00;                          // 0x00
};
struct Object_1411171E0_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1411171E0_2
{
    int _unk0x00[3];
};
struct Object_1411171E0_3
{
    void* _unk0x00[2];
};
struct Object_1411171E0_5
{
    void* p00;                          // 0x00
};
struct Object_1411171E0_6
{
    Object_1411171E0_5* p00;            // 0x00
};
struct Object_1411171E0_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

extern char g_000000014AA4CB00[];   // 0x000000014AA4CB00
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
void sub_00000001416D4E60(int, int, void*, ...);   // 0x00000001416D4E60
bool sub_0000000142E6ECD0(Object_142E6ECD0_7*, void*, Object_142E6ECD0_6*);   // 0x0000000142E6ECD0
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x00000001411171E0
void sub_00000001411171E0(Object_1411171E0_6* pArg1, Object_1411171E0* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141119B50(sub_000000014110FCC0(sub_0000000141119BC0(pArg2->p00)));
    __m128 nLocal2 = ((Object_1411171E0_1*)sub_00000001406E8540((D2Record141374A40Strc*)pArg3))->n30;
    Object_1411171E0_2 tLocal4;
    Object_1411171E0_3 tLocal3;
    tLocal4 = *(Object_1411171E0_2*)sub_000000014046D230((Object_14046D230_2*)(&tLocal3), &nLocal2);
    if (!sub_00000001439BA750((Object_1439BA750*)g_000000014AA4CB00, c_str(pLocal1)))
    {
        return;
    }
    Object_1411171E0_7 tLocal6 = {};
    void* pLocal5 = pArg1->p00->p00;
    sub_0000000142E6ECD0((Object_142E6ECD0_7*)pLocal5, &tLocal4, (Object_142E6ECD0_6*)(&tLocal6));
    sub_00000001416D4E60((int)tLocal6.f00, (int)tLocal6.f04, (void*)"%s", c_str(pLocal1));
}
