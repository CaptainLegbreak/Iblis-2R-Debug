// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_14127C280;
struct Object_14127C280_1;
struct Object_14127C280_2;
struct Object_14127C280_3;
struct Object_14127C280_4;
struct Object_14127C280_4
{
    void* _unk0x00[4];
};
struct Object_14127C280_3
{
    void* _unk0x00[2];
};
struct Object_14127C280_2
{
    void* _unk0x00[2];
};
struct Object_14127C280_1
{
    void* _unk0x00[2];
};
struct Object_14127C280
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001411E7040(void*, void*);   // 0x00000001411E7040
void* sub_0000000141226230(void*, void*, void*, int);   // 0x0000000141226230
void* sub_0000000141226710(void*, void*, void*, int);   // 0x0000000141226710
void* sub_0000000141226BF0(void*, void*, void*, int);   // 0x0000000141226BF0
void* sub_000000014124E440(void*);   // 0x000000014124E440
void* sub_000000014124E4A0(void*);   // 0x000000014124E4A0
void* sub_000000014124E4D0(void*);   // 0x000000014124E4D0
void* sub_0000000141290370(void*, void*, void*, void*, void*);   // 0x0000000141290370
bool sub_0000000141383A00(void*);   // 0x0000000141383A00
void* sub_00000001413876E0(void*);   // 0x00000001413876E0
void* sub_00000001413D60F0(void*, void*);   // 0x00000001413D60F0

// 0x000000014127C280
void sub_000000014127C280(Object_14127C280* pArg1, void* pArg2)
{
    if (sub_0000000141383A00(pArg1))
    {
        void* pLocal1 = *(void**)sub_000000014124E4D0(&pArg1->n00);
        Object_14127C280_1 tLocal2;
        sub_00000001413D60F0(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_000000014124E4D0(&pArg1->n00);
        Object_14127C280_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_14127C280_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            int nLocal9;
            int nLocal10;
            if ((0 || (pLocal8 = *(void**)sub_000000014124E440(&pArg1->n00), (nLocal10 = nLocal6, sub_000000014068A150(pLocal8, nLocal10)))) && 0 != 1 && (0 || (pLocal7 = *(void**)sub_000000014124E4A0(&pArg1->n00), (nLocal9 = nLocal6, sub_000000014068A150(pLocal7, nLocal9)))) && 0 != 1)
            {
                void* pLocal11;
                void* pLocal12 = sub_0000000141226710(pArg1, &pLocal11, &tLocal2, nLocal6);
                void* pLocal13;
                void* pLocal14 = sub_0000000141226BF0(pArg1, &pLocal13, &tLocal2, nLocal6);
                void* pLocal15;
                void* pLocal16 = sub_0000000141226230(pArg1, &pLocal15, &tLocal2, nLocal6);
                int nLocal17;
                void* pLocal18 = sub_00000001406DD590(&nLocal17, &nLocal6);
                Object_14127C280_4 tLocal19;
                sub_00000001411E7040(&pArg2, sub_0000000141290370(&tLocal19, pLocal18, pLocal16, pLocal14, pLocal12));
            }
            sub_00000001413876E0(&tLocal2);
        }
    }
}
