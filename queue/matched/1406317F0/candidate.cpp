// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14061C070;
struct UNIT;
struct Object_1406317F0;
struct Object_1406317F0_1;
struct Object_1406317F0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1406317F0_1
{
    void* _unk0x00[6];
};

extern Object_14061C070 g_0000000149970990[];   // 0x0000000149970990
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
void sub_00000001406315F0(void*, float);   // 0x00000001406315F0
void* sub_00000001406380D0(void*, void*);   // 0x00000001406380D0
void sub_0000000140638AC0(void*, void*);   // 0x0000000140638AC0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
bool sub_0000000140AF5E40(UNIT*, int, void*, void*);   // 0x0000000140AF5E40

// 0x00000001406317F0
void sub_00000001406317F0(void* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770((UNIT*)pArg1);
    void* pLocal2;
    sub_0000000140638AC0(&pLocal2, &pLocal1);
    int nLocal3 = UnitGetMode((UNIT const*)pArg1);
    int nLocal4 = ((Object_1406317F0*)g_0000000149970990)[nLocal3].n08;
    void* pLocal5 = pLocal1;
    Object_1406317F0_1 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = sub_00000001406380D0(pLocal6, pLocal2);
    sub_0000000140AF5E40((UNIT*)pArg1, nLocal4, pLocal8, pLocal5);
    sub_00000001406315F0(pArg1, fArg2);
}
