// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441BC570;
struct Object_1441BC570_1;
struct Object_1441BC570_2;
struct Object_1441BC570_3;
struct Object_1441BC570_3
{
    char _unk0x00[0x20];
    int* p20;                               // 0x20
};
struct Object_1441BC570_2
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x20];
    Object_1441BC570_3** p50;               // 0x50
};
struct Object_1441BC570_1
{
    char _unk0x00[0x340];
    int n340;                               // 0x340
    int an344[1];                           // 0x344
};
struct Object_1441BC570
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3FC];
    int n400;                               // 0x400
    char _unk0x404[0xC];
    Object_1441BC570_1* p410;               // 0x410
};

extern float g_0000000148A22910[];   // 0x0000000148A22910
void sub_00000001441BBE20(int, int, int, int, int, void*);   // 0x00000001441BBE20

// 0x00000001441BC570
int sub_00000001441BC570(void* pArg1, Object_1441BC570_2* pArg2, Object_1441BC570* pArg3, int* pArg4, float* pArg5)
{
    Object_1441BC570* pLocal1 = pArg3;
    Object_1441BC570_1* pLocal2 = pLocal1->p410;
    int* pLocal3 = (*pArg2->p50)->p20;
    int nLocal4 = pLocal3[pArg2->n2C] / 2;
    if (pArg4)
    {
        int* pLocal5 = pArg4;
        int nLocal6 = 0;
        int nLocal7 = 0;
        int nLocal8 = pLocal5[0] * pLocal2->n340;
        int nLocal9 = 1;
        for (; nLocal9 < pLocal1->n400; ++nLocal9)
        {
            int nLocal10 = pLocal1->an00[nLocal9];
            int nLocal11 = pLocal5[nLocal10] & 0x7FFF;
            if (nLocal11 == pLocal5[nLocal10])
            {
                nLocal11 *= pLocal2->n340;
                nLocal6 = pLocal2->an344[nLocal10];
                sub_00000001441BBE20(nLocal4, nLocal7, nLocal6, nLocal8, nLocal11, pArg5);
                nLocal7 = nLocal6;
                nLocal8 = nLocal11;
            }
        }
        nLocal9 = nLocal6;
        for (; nLocal9 < nLocal4; ++nLocal9)
        {
            pArg5[nLocal9] *= g_0000000148A22910[nLocal8];
        }
        return 1;
    }
    memset(pArg5, 0, (long long)nLocal4 << 2);
    return 0;
}
