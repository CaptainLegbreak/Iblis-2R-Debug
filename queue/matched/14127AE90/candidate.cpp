// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_14127AE90;
struct Object_14127AE90_1;
struct Object_14127AE90_2;
struct Object_14127AE90_3;
struct Object_14127AE90_4;
struct Object_14127AE90_4
{
    void* _unk0x00[4];
};
struct Object_14127AE90_3
{
    void* _unk0x00[2];
};
struct Object_14127AE90_2
{
    void* _unk0x00[2];
};
struct Object_14127AE90_1
{
    void* _unk0x00[2];
};
struct Object_14127AE90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001411E75E0(void*, void*);   // 0x00000001411E75E0
void* sub_0000000141226110(void*, void*, void*, int);   // 0x0000000141226110
void* sub_00000001412265F0(void*, void*, void*, int);   // 0x00000001412265F0
void* sub_0000000141226B30(void*, void*, void*, int);   // 0x0000000141226B30
void* sub_000000014124E3B0(void*);   // 0x000000014124E3B0
void* sub_000000014124E3E0(void*);   // 0x000000014124E3E0
void* sub_000000014124E440(void*);   // 0x000000014124E440
void* sub_000000014124E4A0(void*);   // 0x000000014124E4A0
void* sub_000000014124E4D0(void*);   // 0x000000014124E4D0
void* sub_0000000141290370(void*, void*, void*, void*, void*);   // 0x0000000141290370
bool sub_0000000141383D80(void*);   // 0x0000000141383D80
void* sub_0000000141387680(void*);   // 0x0000000141387680
void* sub_00000001413D5F10(void*, void*);   // 0x00000001413D5F10

// 0x000000014127AE90
void sub_000000014127AE90(Object_14127AE90* pArg1, void* pArg2)
{
    if (sub_0000000141383D80(pArg1))
    {
        void* pLocal1 = *(void**)sub_000000014124E4A0(&pArg1->n00);
        Object_14127AE90_1 tLocal2;
        sub_00000001413D5F10(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_000000014124E4A0(&pArg1->n00);
        Object_14127AE90_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_14127AE90_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            void* pLocal9;
            void* pLocal10;
            int nLocal11;
            int nLocal12;
            int nLocal13;
            int nLocal14;
            if ((0 || (pLocal10 = *(void**)sub_000000014124E440(&pArg1->n00), (nLocal14 = nLocal6, sub_000000014068A150(pLocal10, nLocal14)))) && (0 || (pLocal9 = *(void**)sub_000000014124E4D0(&pArg1->n00), (nLocal13 = nLocal6, sub_000000014068A150(pLocal9, nLocal13)))) && 0 != 1 && !(pLocal8 = *(void**)sub_000000014124E3B0(&pArg1->n18), (nLocal12 = nLocal6, sub_000000014068A150(pLocal8, nLocal12))) && !(pLocal7 = *(void**)sub_000000014124E3E0(&pArg1->n18), (nLocal11 = nLocal6, sub_000000014068A150(pLocal7, nLocal11))))
            {
                void* pLocal15;
                void* pLocal16 = sub_00000001412265F0(pArg1, &pLocal15, &tLocal2, nLocal6);
                void* pLocal17;
                void* pLocal18 = sub_0000000141226B30(pArg1, &pLocal17, &tLocal2, nLocal6);
                void* pLocal19;
                void* pLocal20 = sub_0000000141226110(pArg1, &pLocal19, &tLocal2, nLocal6);
                int nLocal21;
                void* pLocal22 = sub_00000001406DD590(&nLocal21, &nLocal6);
                Object_14127AE90_4 tLocal23;
                void* pLocal24 = sub_0000000141290370(&tLocal23, pLocal22, pLocal20, pLocal18, pLocal16);
                void* pLocal25 = pArg2;
                sub_00000001411E75E0(pLocal25, pLocal24);
            }
            sub_0000000141387680(&tLocal2);
        }
    }
}
