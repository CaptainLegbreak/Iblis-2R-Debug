// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_142A0C670;
struct Object_142A0C670
{
    char _unk0x00[0x110];
    int n110;                               // 0x110
    char _unk0x114[0xC];
    int n120;                               // 0x120
    char _unk0x124[0xC];
    int n130;                               // 0x130
    char _unk0x134[0x11D];
    unsigned char n251;                     // 0x251
};

void* sub_0000000142A0C400(void*, int);   // 0x0000000142A0C400
void* sub_0000000142A0C4C0(void*, int);   // 0x0000000142A0C4C0
void sub_0000000142A0C670(Object_142A0C670*, void*, ...);   // 0x0000000142A0C670
float sub_0000000142A0C900(void*);   // 0x0000000142A0C900
void* sub_0000000142A0E2B0(void*);   // 0x0000000142A0E2B0
int sub_0000000142A0E330(void*, void*);   // 0x0000000142A0E330
void* sub_0000000142A0EF40(void*);   // 0x0000000142A0EF40
void* sub_0000000142A0F150(void*, void*);   // 0x0000000142A0F150
void sub_0000000142A0F2E0(void*, void*);   // 0x0000000142A0F2E0

// 0x0000000142A0DA20
void sub_0000000142A0DA20(Object_142A0C670* pArg1, void* pArg2)
{
    sub_0000000142A0C670(pArg1, (void*)"# %s\n", pArg2);
    pArg1->n130 = -1;
    for (int nLocal1 = pArg1->n120 - 1; nLocal1 >= 0; --nLocal1)
    {
        void* pLocal2;
        if (!sub_0000000142A0E330(*(void**)(pLocal2 = &pArg1->n120, sub_0000000142A0C400(pLocal2, nLocal1)), pArg2))
        {
            void* pLocal3 = &pArg1->n120;
            free(*(void**)sub_0000000142A0C400(pLocal3, nLocal1));
            void* pLocal4 = &pArg1->n120;
            sub_0000000142A0F150(pLocal4, &((void**)sub_0000000142A0EF40(&pArg1->n120))[nLocal1]);
            break;
        }
    }
    void* pLocal5 = &pArg1->n120;
    void* pLocal6 = sub_0000000142A0E2B0(pArg2);
    sub_0000000142A0F2E0(pLocal5, &pLocal6);
    if (!sub_0000000142A0E330(pArg2, (void*)"CLEAR"))
        sub_0000000142A0C900(pArg1);
    else if (!sub_0000000142A0E330(pArg2, (void*)"HELP"))
    {
        sub_0000000142A0C670(pArg1, (void*)"Commands:");
        for (int nLocal7 = 0; nLocal7 < pArg1->n110; ++nLocal7)
        {
            void* pLocal8 = &pArg1->n110;
            sub_0000000142A0C670(pArg1, (void*)"- %s", *(void**)sub_0000000142A0C4C0(pLocal8, nLocal7));
        }
    }
    else if (!sub_0000000142A0E330(pArg2, (void*)"HISTORY"))
    {
        int nLocal9 = pArg1->n120 - 10;
        for (int nLocal10 = nLocal9 > 0 ? nLocal9 : 0; nLocal10 < pArg1->n120; ++nLocal10)
        {
            void* pLocal11 = &pArg1->n120;
            sub_0000000142A0C670(pArg1, (void*)"%3d: %s\n", nLocal10, *(void**)sub_0000000142A0C400(pLocal11, nLocal10));
        }
    }
    else
        sub_0000000142A0C670(pArg1, (void*)"Unknown command: '%s'\n", pArg2);
    pArg1->n251 = 1;
}
