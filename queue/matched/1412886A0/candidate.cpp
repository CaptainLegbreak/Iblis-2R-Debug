// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1412886A0;
struct Object_1412886A0_1;
struct Object_1412886A0_2;
struct Object_1412886A0_3;
struct Object_141383F40;
struct Object_1412886A0_3
{
    void* _unk0x00[6];
};
struct Object_1412886A0_2
{
    void* _unk0x00[2];
};
struct Object_1412886A0_1
{
    void* _unk0x00[2];
};
struct Object_1412886A0
{
    void* _unk0x00[2];
};
struct Object_141383F40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001411E6B30(void*, void*);   // 0x00000001411E6B30
void* sub_0000000141227950(void*, void*, void*, int);   // 0x0000000141227950
void* sub_00000001412284B0(void*, void*, void*, int);   // 0x00000001412284B0
void* sub_00000001412294B0(void*, void*, void*, int);   // 0x00000001412294B0
void* sub_000000014122A080(void*, void*, void*, int);   // 0x000000014122A080
void* sub_000000014122B040(void*, void*, void*, int);   // 0x000000014122B040
void* sub_000000014124DD20(void*);   // 0x000000014124DD20
void* sub_000000014124DE70(void*);   // 0x000000014124DE70
void* sub_000000014124DFC0(void*);   // 0x000000014124DFC0
void* sub_000000014124E0D0(void*);   // 0x000000014124E0D0
void* sub_000000014124E250(void*);   // 0x000000014124E250
void* sub_000000014124E4B0(void*);   // 0x000000014124E4B0
void* sub_000000014128FCD0(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014128FCD0
bool sub_0000000141383F40(Object_141383F40*);   // 0x0000000141383F40
void* sub_0000000141387AD0(void*);   // 0x0000000141387AD0
void* sub_00000001413D6240(void*, void*);   // 0x00000001413D6240

// 0x00000001412886A0
void sub_00000001412886A0(Object_141383F40* pArg1, unsigned char nArg2)
{
    if (sub_0000000141383F40(pArg1))
    {
        void* pLocal1 = *(void**)sub_000000014124E250(&pArg1->n00);
        Object_1412886A0 tLocal2;
        sub_00000001413D6240(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_000000014124E250(&pArg1->n00);
        Object_1412886A0_1 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_1412886A0_2 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            void* pLocal9;
            void* pLocal10;
            void* pLocal11;
            int nLocal12;
            int nLocal13;
            int nLocal14;
            int nLocal15;
            int nLocal16;
            if (0 != 1 && (0 || (pLocal11 = *(void**)sub_000000014124DD20(&pArg1->n00), (nLocal16 = nLocal6, sub_000000014068A150(pLocal11, nLocal16)))) && (0 || (pLocal10 = *(void**)sub_000000014124DE70(&pArg1->n00), (nLocal15 = nLocal6, sub_000000014068A150(pLocal10, nLocal15)))) && (0 || (pLocal9 = *(void**)sub_000000014124E0D0(&pArg1->n00), (nLocal14 = nLocal6, sub_000000014068A150(pLocal9, nLocal14)))) && (0 || (pLocal8 = *(void**)sub_000000014124DFC0(&pArg1->n00), (nLocal13 = nLocal6, sub_000000014068A150(pLocal8, nLocal13)))) && !(pLocal7 = *(void**)sub_000000014124E4B0(&pArg1->n28), (nLocal12 = nLocal6, sub_000000014068A150(pLocal7, nLocal12))))
            {
                void* pLocal17;
                void* pLocal18 = sub_00000001412294B0(pArg1, &pLocal17, &tLocal2, nLocal6);
                void* pLocal19;
                void* pLocal20 = sub_000000014122A080(pArg1, &pLocal19, &tLocal2, nLocal6);
                void* pLocal21;
                void* pLocal22 = sub_00000001412284B0(pArg1, &pLocal21, &tLocal2, nLocal6);
                void* pLocal23;
                void* pLocal24 = sub_0000000141227950(pArg1, &pLocal23, &tLocal2, nLocal6);
                void* pLocal25;
                void* pLocal26 = sub_000000014122B040(pArg1, &pLocal25, &tLocal2, nLocal6);
                int nLocal27;
                void* pLocal28 = sub_00000001406DD590(&nLocal27, &nLocal6);
                Object_1412886A0_3 tLocal29;
                sub_00000001411E6B30(&nArg2, sub_000000014128FCD0(&tLocal29, pLocal28, pLocal26, pLocal24, pLocal22, pLocal20, pLocal18));
            }
            sub_0000000141387AD0(&tLocal2);
        }
    }
}
