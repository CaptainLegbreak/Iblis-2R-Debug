// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_14128A120;
struct Object_14128A120_1;
struct Object_14128A120_2;
struct Object_14128A120_3;
struct Object_14128A120_4;
struct Object_14128A120_4
{
    void* _unk0x00[5];
};
struct Object_14128A120_3
{
    void* _unk0x00[2];
};
struct Object_14128A120_2
{
    void* _unk0x00[2];
};
struct Object_14128A120_1
{
    void* _unk0x00[2];
};
struct Object_14128A120
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001411E7550(void*, void*);   // 0x00000001411E7550
void* sub_0000000141229690(void*, void*, void*, int);   // 0x0000000141229690
void* sub_000000014122B140(void*, void*, void*, int);   // 0x000000014122B140
void* sub_000000014122B420(void*, void*, void*, int);   // 0x000000014122B420
void* sub_000000014122BCF0(void*, void*, void*, int);   // 0x000000014122BCF0
void* sub_000000014124DFD0(void*);   // 0x000000014124DFD0
void* sub_000000014124E290(void*);   // 0x000000014124E290
void* sub_000000014124E2D0(void*);   // 0x000000014124E2D0
void* sub_000000014124E370(void*);   // 0x000000014124E370
void* sub_000000014124E4B0(void*);   // 0x000000014124E4B0
void* sub_000000014128FF40(void*, void*, void*, void*, void*, void*);   // 0x000000014128FF40
bool sub_0000000141383FC0(void*);   // 0x0000000141383FC0
void* sub_0000000141387C20(void*);   // 0x0000000141387C20
void* sub_00000001413D64E0(void*, void*);   // 0x00000001413D64E0

// 0x000000014128A120
void sub_000000014128A120(Object_14128A120* pArg1, unsigned char nArg2)
{
    if (sub_0000000141383FC0(pArg1))
    {
        void* pLocal1 = *(void**)sub_000000014124E370(&pArg1->n00);
        Object_14128A120_1 tLocal2;
        sub_00000001413D64E0(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_000000014124E370(&pArg1->n00);
        Object_14128A120_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_14128A120_3 tLocal5;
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
            if ((0 || (pLocal10 = *(void**)sub_000000014124E2D0(&pArg1->n00), (nLocal14 = nLocal6, sub_000000014068A150(pLocal10, nLocal14)))) && 0 != 1 && (0 || (pLocal9 = *(void**)sub_000000014124E290(&pArg1->n00), (nLocal13 = nLocal6, sub_000000014068A150(pLocal9, nLocal13)))) && (0 || (pLocal8 = *(void**)sub_000000014124DFD0(&pArg1->n00), (nLocal12 = nLocal6, sub_000000014068A150(pLocal8, nLocal12)))) && !(pLocal7 = *(void**)sub_000000014124E4B0(&pArg1->n20), (nLocal11 = nLocal6, sub_000000014068A150(pLocal7, nLocal11))))
            {
                void* pLocal15;
                void* pLocal16 = sub_0000000141229690(pArg1, &pLocal15, &tLocal2, nLocal6);
                void* pLocal17;
                void* pLocal18 = sub_000000014122B140(pArg1, &pLocal17, &tLocal2, nLocal6);
                void* pLocal19;
                void* pLocal20 = sub_000000014122BCF0(pArg1, &pLocal19, &tLocal2, nLocal6);
                void* pLocal21;
                void* pLocal22 = sub_000000014122B420(pArg1, &pLocal21, &tLocal2, nLocal6);
                int nLocal23;
                void* pLocal24 = sub_00000001406DD590(&nLocal23, &nLocal6);
                Object_14128A120_4 tLocal25;
                sub_00000001411E7550(&nArg2, sub_000000014128FF40(&tLocal25, pLocal24, pLocal22, pLocal20, pLocal18, pLocal16));
            }
            sub_0000000141387C20(&tLocal2);
        }
    }
}
