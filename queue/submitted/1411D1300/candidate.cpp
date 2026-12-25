// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D1300;
struct Object_1411D1300
{
    void* _unk0x00[2];
};

void* sub_000000014119E2B0(void*, void*);   // 0x000000014119E2B0
void sub_00000001411D1A30(void*, void*, void*, void*);   // 0x00000001411D1A30
void* sub_0000000141387F60(void*, void*, void*);   // 0x0000000141387F60
void* sub_0000000141388260(void*, void*, void*);   // 0x0000000141388260

// 0x00000001411D1300
void sub_00000001411D1300(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = (long long)sub_000000014119E2B0(&pArg3, &pArg1);
    if (nLocal1 > 40)
    {
        long long nLocal2 = nLocal1 + 1 >> 3;
        long long nLocal3 = nLocal2 << 1;
        void* pLocal4;
        void* pLocal5 = *(void**)sub_0000000141388260(&pArg1, &pLocal4, (void*)nLocal3);
        void* pLocal6 = pLocal5;
        void* pLocal7;
        void* pLocal8 = *(void**)sub_0000000141388260(&pArg1, &pLocal7, (void*)nLocal2);
        void* pLocal9 = pLocal8;
        void* pLocal10 = pArg1;
        void* pLocal11 = pLocal10;
        sub_00000001411D1A30(pLocal11, pLocal9, pLocal6, pArg4);
        void* pLocal12;
        void* pLocal13 = *(void**)sub_0000000141388260(&pArg2, &pLocal12, (void*)nLocal2);
        void* pLocal14 = pLocal13;
        void* pLocal15 = pArg2;
        void* pLocal16 = pLocal15;
        void* pLocal17;
        void* pLocal18 = *(void**)sub_0000000141387F60(&pArg2, &pLocal17, (void*)nLocal2);
        void* pLocal19 = pLocal18;
        sub_00000001411D1A30(pLocal19, pLocal16, pLocal14, pArg4);
        void* pLocal20 = pArg3;
        void* pLocal21 = pLocal20;
        void* pLocal22;
        void* pLocal23 = *(void**)sub_0000000141387F60(&pArg3, &pLocal22, (void*)nLocal2);
        void* pLocal24 = pLocal23;
        void* pLocal25;
        void* pLocal26 = *(void**)sub_0000000141387F60(&pArg3, &pLocal25, (void*)nLocal3);
        void* pLocal27 = pLocal26;
        sub_00000001411D1A30(pLocal27, pLocal24, pLocal21, pArg4);
        void* pLocal28;
        void* pLocal29 = *(void**)sub_0000000141387F60(&pArg3, &pLocal28, (void*)nLocal2);
        void* pLocal30 = pLocal29;
        void* pLocal31 = pArg2;
        void* pLocal32 = pLocal31;
        Object_1411D1300 tLocal33;
        void* pLocal34 = *(void**)sub_0000000141388260(&pArg1, &tLocal33, (void*)nLocal2);
        void* pLocal35 = pLocal34;
        sub_00000001411D1A30(pLocal35, pLocal32, pLocal30, pArg4);
        return;
    }
    sub_00000001411D1A30(pArg1, pArg2, pArg3, pArg4);
}
