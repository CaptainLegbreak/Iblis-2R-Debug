// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14346BED0;
struct Object_14346BED0_1;
struct Object_14346BED0_2;
struct Object_14346BED0_3;
struct Object_14346BED0_4;
struct Object_14346BED0_5;
struct Object_14346BED0_5
{
    void* _unk0x00[2];
};
struct Object_14346BED0_4
{
    void* _unk0x00[2];
};
struct Object_14346BED0_3
{
    char _unk0x00[0x40];
};
struct Object_14346BED0_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_14346BED0_2* p10;                // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    int n48;                                // 0x48
    char _unk0x4C[0x24];
    int n70;                                // 0x70
};
struct Object_14346BED0_1
{
    char _unk0x00[0x8];
    Object_14346BED0_2* p08;                // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7F];
    int nA8;                                // 0xA8
    unsigned int nAC;                       // 0xAC
};
struct Object_14346BED0
{
    char _unk0x00[0x8];
    Object_14346BED0_2* p08;                // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    char _unk0x28[0x80];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
};

void sub_0000000143424FA0(void*);   // 0x0000000143424FA0
void* sub_00000001434251B0(void*, void*, void*);   // 0x00000001434251B0
void* sub_0000000143425350(void*);   // 0x0000000143425350
void* sub_0000000143426AC0(void*);   // 0x0000000143426AC0
void* sub_0000000143451F40(void*, void*);   // 0x0000000143451F40
void* sub_00000001434536F0();   // 0x00000001434536F0
void* sub_000000014345BD80(void*);   // 0x000000014345BD80
void sub_000000014345C080(void*, void*, int, void*);   // 0x000000014345C080
char sub_0000000143468F30(int);   // 0x0000000143468F30
void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_000000014346E4C0(void*, int, void*, int, void*, void*, int, void*, void*);   // 0x000000014346E4C0
int sub_000000014346F3D0(void*, int, void*);   // 0x000000014346F3D0
int sub_00000001434A0260(void*, int, void*, void*);   // 0x00000001434A0260

// 0x000000014346BED0
void* sub_000000014346BED0(Object_14346BED0_1* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    unsigned int nLocal1 = 0xFFFFFFFF;
    int nLocal2 = -1;
    Object_14346BED0* pLocal3 = nullptr;
    if (!pArg4 || sub_0000000143468F30(*pArg4))
        return pArg3;
    if (!pArg1)
    {
        *pArg4 = 1;
        return pArg3;
    }
    int nLocal4 = pArg1->nAC >> 28;
    if (nLocal4 == 2 || nLocal4 == 5 || nLocal4 == 4)
    {
        nLocal1 = sub_000000014346F3D0(&pArg1->n28, pArg1->nAC, pArg2);
        void* pLocal5 = pArg2;
        if (nLocal1 == -1)
        {
            Object_14346BED0_2* pLocal6 = pArg1->p08;
            Object_14346BED0_3 tLocal7;
            sub_0000000143426AC0(&tLocal7);
            char* pLocal8 = nullptr;
            void* pLocal9 = pArg1->p20;
            int nLocal10 = pArg1->nA8;
            while (nLocal1 == -1 && pLocal6->p10)
            {
                pLocal6 = pLocal6->p10;
                nLocal2 = pLocal6->n48;
                if (pLocal6->n70 == 0)
                {
                    sub_000000014345BD80(&tLocal7);
                    if (nLocal10 > 0)
                        sub_000000014345C080(&tLocal7, pLocal9, nLocal10, pArg4);
                    Object_14346BED0_4 tLocal11;
                    Object_14346BED0_4* pLocal12 = &tLocal11;
                    Object_14346BED0_5 tLocal13;
                    tLocal13 = *(Object_14346BED0_5*)sub_0000000143451F40(pLocal12, pArg2);
                    sub_00000001434251B0(&tLocal7, &tLocal13, pArg4);
                    if (sub_0000000143468F30(*pArg4))
                    {
                        sub_00000001434690E0(pLocal3);
                        void* pLocal14 = pArg3;
                        sub_0000000143424FA0(&tLocal7);
                        return pLocal14;
                    }
                    pLocal8 = (char*)sub_0000000143425350(&tLocal7);
                    pLocal5 = pArg2;
                    do
                    {
                        nLocal1 = sub_00000001434A0260(&pLocal6->n28, nLocal2, &pLocal8, &pLocal5);
                        if (nLocal1 >> 28 == 3 && *pLocal8)
                        {
                            pLocal3 = (Object_14346BED0*)sub_000000014346E4C0(&pLocal6->n28, nLocal1, nullptr, -1, pLocal6, pArg1, 0, pLocal3, pArg4);
                            if (pLocal3)
                            {
                                pLocal6 = pLocal3->p08;
                                nLocal2 = pLocal3->nAC;
                                pLocal9 = pLocal3->p20;
                                nLocal10 = pLocal3->nA8;
                            }
                            else
                                break;
                        }
                    } while (*pLocal8);
                }
            }
            if (nLocal1 != -1)
            {
                void* pLocal15;
                void* pLocal16;
                if (!(pLocal16 = sub_00000001434536F0(), (pLocal15 = pLocal6->p00, strcmp((const char*)pLocal15, (const char*)pLocal16))) || !strcmp((const char*)pLocal6->p00, "root"))
                    *pArg4 = -127;
                else
                    *pArg4 = -128;
                pArg3 = sub_000000014346E4C0(&pLocal6->n28, nLocal1, pArg2, -1, pLocal6, pArg1, 0, pArg3, pArg4);
            }
            else
                *pArg4 = 2;
            sub_0000000143424FA0(&tLocal7);
        }
        else
            pArg3 = sub_000000014346E4C0(&pArg1->n28, nLocal1, pLocal5, -1, pArg1->p08, pArg1, 0, pArg3, pArg4);
    }
    else
        *pArg4 = 17;
    sub_00000001434690E0(pLocal3);
    return pArg3;
}
