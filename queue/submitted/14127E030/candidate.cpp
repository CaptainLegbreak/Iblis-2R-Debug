// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_14127E030;
struct Object_14127E030_1;
struct Object_14127E030_2;
struct Object_14127E030_3;
struct Object_14127E030_4;
struct Object_14127E030_4
{
    void* _unk0x00[4];
};
struct Object_14127E030_3
{
    void* _unk0x00[2];
};
struct Object_14127E030_2
{
    void* _unk0x00[2];
};
struct Object_14127E030_1
{
    void* _unk0x00[2];
};
struct Object_14127E030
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
void sub_00000001411E7310(void*, void*);   // 0x00000001411E7310
void* sub_0000000141227340(void*, void*, void*, int);   // 0x0000000141227340
void* sub_00000001412287A0(void*, void*, void*, int);   // 0x00000001412287A0
void* sub_000000014122AD50(void*, void*, void*, int);   // 0x000000014122AD50
void* sub_000000014124DCE0(void*);   // 0x000000014124DCE0
void* sub_000000014124DF10(void*);   // 0x000000014124DF10
void* sub_000000014124E270(void*);   // 0x000000014124E270
void* sub_000000014124E4B0(void*);   // 0x000000014124E4B0
void* sub_000000014128EC20(void*, void*, void*, void*, void*);   // 0x000000014128EC20
bool sub_0000000141383E00(void*);   // 0x0000000141383E00
void* sub_0000000141387890(void*);   // 0x0000000141387890
void* sub_00000001413D5D00(void*, void*);   // 0x00000001413D5D00

// 0x000000014127E030
void sub_000000014127E030(Object_14127E030* pArg1, unsigned char nArg2)
{
    if (sub_0000000141383E00(pArg1))
    {
        void* pLocal1 = *(void**)sub_000000014124DCE0(&pArg1->n00);
        Object_14127E030_1 tLocal2;
        sub_00000001413D5D00(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_000000014124DCE0(&pArg1->n00);
        Object_14127E030_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_14127E030_3 tLocal5;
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
            if (0 != 1 && (0 || (pLocal9 = *(void**)sub_000000014124E270(&pArg1->n00), (nLocal12 = nLocal6, sub_000000014068A150(pLocal9, nLocal12)))) && (0 || (pLocal8 = *(void**)sub_000000014124DF10(&pArg1->n00), (nLocal11 = nLocal6, sub_000000014068A150(pLocal8, nLocal11)))) && !(pLocal7 = *(void**)sub_000000014124E4B0(&pArg1->n18), (nLocal10 = nLocal6, sub_000000014068A150(pLocal7, nLocal10))))
            {
                void* pLocal13;
                void* pLocal14 = sub_00000001412287A0(pArg1, &pLocal13, &tLocal2, nLocal6);
                void* pLocal15;
                void* pLocal16 = sub_000000014122AD50(pArg1, &pLocal15, &tLocal2, nLocal6);
                void* pLocal17;
                void* pLocal18 = sub_0000000141227340(pArg1, &pLocal17, &tLocal2, nLocal6);
                int nLocal19;
                void* pLocal20 = sub_00000001406DD590(&nLocal19, &nLocal6);
                Object_14127E030_4 tLocal21;
                sub_00000001411E7310(&nArg2, sub_000000014128EC20(&tLocal21, pLocal20, pLocal18, pLocal16, pLocal14));
            }
            sub_0000000141387890(&tLocal2);
        }
    }
}
