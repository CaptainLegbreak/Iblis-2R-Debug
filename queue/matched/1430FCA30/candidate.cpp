// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430FCA30;
struct Object_1430FCA30
{
    void* _unk0x00[2];
};

extern char g_0000000147D79F58[];   // 0x0000000147D79F58
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000143065E10(void*);   // 0x0000000143065E10
void* sub_0000000143066640(void*);   // 0x0000000143066640
void* sub_00000001430FE2E0(void*, void*);   // 0x00000001430FE2E0
void* sub_00000001430FE340(void*, void*);   // 0x00000001430FE340
void* sub_00000001430FE3A0(long long**);   // 0x00000001430FE3A0
void* sub_00000001430FE3C0(unsigned long long**);   // 0x00000001430FE3C0
int sub_00000001430FE960(void*);   // 0x00000001430FE960
void* sub_00000001430FEDF0(void*, void*);   // 0x00000001430FEDF0
void* sub_00000001430FEF20(void*, void*);   // 0x00000001430FEF20
void sub_00000001431E5FA0(void*, void*, void*);   // 0x00000001431E5FA0

// 0x00000001430FCA30
void SubmitDrawCallsIndexedInterleaved(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1430FCA30 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147D79F58, 1);
    unsigned long long nLocal2 = 0;
    while (nLocal2 < (unsigned long long)(unsigned int)sub_00000001430FE960(pArg3))
    {
        void* pLocal3 = sub_00000001430FE340(pArg3, (void*)nLocal2);
        void* pLocal4;
        sub_00000001430FEF20(pLocal3, &pLocal4);
        unsigned long long nLocal5 = nLocal2;
        void* pLocal6;
        void* pLocal7;
        for (; nLocal5 < (unsigned long long)(unsigned int)sub_00000001430FE960(pArg3) && (unsigned long long)sub_00000001430FE3C0((unsigned long long**)(pLocal7 = sub_00000001430FE340(pArg3, (void*)nLocal5), sub_00000001430FEF20(pLocal7, &pLocal6))) == (unsigned long long)sub_00000001430FE3C0((unsigned long long**)(&pLocal4)); ++nLocal5)
        {
        }
        void* pLocal8 = pArg4;
        void** pLocal9 = (void**)sub_0000000143065E10(pLocal8);
        for (void** pLocal10 = (void**)sub_0000000143066640(pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            void* pLocal11 = *pLocal9;
            for (unsigned long long nLocal12 = nLocal2; nLocal12 < nLocal5; ++nLocal12)
            {
                void* pLocal13 = sub_00000001430FE340(pArg3, (void*)nLocal12);
                void* pLocal14;
                void* pLocal15 = sub_00000001430FE3A0((long long**)sub_00000001430FEDF0(pLocal13, &pLocal14));
                void* pLocal16 = sub_00000001430FE2E0(pArg2, pLocal15);
                sub_00000001431E5FA0(pArg1, pLocal16, pLocal11);
            }
        }
        nLocal2 = nLocal5;
    }
    sub_000000014033AAB0(&tLocal1);
}
