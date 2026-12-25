// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_141278F20;
struct Object_141278F20_1;
struct Object_141278F20_2;
struct Object_141278F20_3;
struct Object_141278F20_4;
struct Object_141278F20_4
{
    void* _unk0x00[5];
};
struct Object_141278F20_3
{
    void* _unk0x00[2];
};
struct Object_141278F20_2
{
    void* _unk0x00[2];
};
struct Object_141278F20_1
{
    void* _unk0x00[2];
};
struct Object_141278F20
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6A90(void*);   // 0x00000001406E6A90
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EAC20(void*, void*);   // 0x00000001406EAC20
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001411E6CE0(void*, void*);   // 0x00000001411E6CE0
void* sub_0000000141225BD0(void*, void*, void*, int);   // 0x0000000141225BD0
void* sub_0000000141225F30(void*, void*, void*, int);   // 0x0000000141225F30
void* sub_0000000141226410(void*, void*, void*, int);   // 0x0000000141226410
void* sub_0000000141226890(void*, void*, void*, int);   // 0x0000000141226890
void* sub_000000014124E3F0(void*);   // 0x000000014124E3F0
void* sub_000000014124E460(void*);   // 0x000000014124E460
void* sub_000000014124E480(void*);   // 0x000000014124E480
void* sub_000000014124E4C0(void*);   // 0x000000014124E4C0
void* sub_0000000141290470(void*, void*, void*, void*, void*, void*);   // 0x0000000141290470
bool sub_0000000141383A40(void*);   // 0x0000000141383A40

// 0x0000000141278F20
void sub_0000000141278F20(Object_141278F20* pArg1, void* pArg2)
{
    if (sub_0000000141383A40(pArg1))
    {
        void* pLocal1 = *(void**)sub_000000014124E460(&pArg1->n00);
        Object_141278F20_1 tLocal2;
        sub_00000001406EAC20(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_000000014124E460(&pArg1->n00);
        Object_141278F20_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_141278F20_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            void* pLocal9;
            int nLocal10;
            int nLocal11;
            int nLocal12;
            if ((0 || (pLocal9 = *(void**)sub_000000014124E480(&pArg1->n00), (nLocal12 = nLocal6, sub_000000014068A150(pLocal9, nLocal12)))) && 0 != 1 && (0 || (pLocal8 = *(void**)sub_000000014124E3F0(&pArg1->n00), (nLocal11 = nLocal6, sub_000000014068A150(pLocal8, nLocal11)))) && (0 || (pLocal7 = *(void**)sub_000000014124E4C0(&pArg1->n00), (nLocal10 = nLocal6, sub_000000014068A150(pLocal7, nLocal10)))) && 0 != 1)
            {
                void* pLocal13;
                void* pLocal14 = sub_0000000141226890(pArg1, &pLocal13, &tLocal2, nLocal6);
                void* pLocal15;
                void* pLocal16 = sub_0000000141225BD0(pArg1, &pLocal15, &tLocal2, nLocal6);
                void* pLocal17;
                void* pLocal18 = sub_0000000141225F30(pArg1, &pLocal17, &tLocal2, nLocal6);
                void* pLocal19;
                void* pLocal20 = sub_0000000141226410(pArg1, &pLocal19, &tLocal2, nLocal6);
                int nLocal21;
                void* pLocal22 = sub_00000001406DD590(&nLocal21, &nLocal6);
                Object_141278F20_4 tLocal23;
                void* pLocal24 = sub_0000000141290470(&tLocal23, pLocal22, pLocal20, pLocal18, pLocal16, pLocal14);
                void* pLocal25 = pArg2;
                sub_00000001411E6CE0(pLocal25, pLocal24);
            }
            sub_00000001406E6A90(&tLocal2);
        }
    }
}
