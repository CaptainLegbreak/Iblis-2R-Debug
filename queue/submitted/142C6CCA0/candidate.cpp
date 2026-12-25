// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C6CCA0;
struct Object_142C6CCA0_1;
struct Object_142C6CCA0_2;
struct Object_142C6CCA0_3;
struct Object_142C6CCA0_4;
struct Object_142C6CCA0_4
{
    void* _unk0x00[4];
};
struct Object_142C6CCA0_3
{
    void* _unk0x00[2];
};
struct Object_142C6CCA0_2
{
    void* _unk0x00[2];
};
struct Object_142C6CCA0_1
{
    void* _unk0x00[2];
};
struct Object_142C6CCA0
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
void* sub_0000000141490C60(void*);   // 0x0000000141490C60
void* sub_0000000141492E90(void*, void*);   // 0x0000000141492E90
void sub_0000000142C01130(void*, void*);   // 0x0000000142C01130
void* sub_0000000142C26D40(void*, void*, void*, int);   // 0x0000000142C26D40
void* sub_0000000142C27370(void*, void*, void*, int);   // 0x0000000142C27370
void* sub_0000000142C27AE0(void*, void*, void*, int);   // 0x0000000142C27AE0
void* sub_0000000142C40310(void*);   // 0x0000000142C40310
void* sub_0000000142C40380(void*);   // 0x0000000142C40380
void* sub_0000000142C404F0(void*);   // 0x0000000142C404F0
void* sub_0000000142C405C0(void*);   // 0x0000000142C405C0
void* sub_0000000142C406C0(void*);   // 0x0000000142C406C0
void* sub_0000000142C76A80(void*, void*, void*, void*, void*);   // 0x0000000142C76A80
bool sub_0000000142CA87C0(void*);   // 0x0000000142CA87C0

// 0x0000000142C6CCA0
void sub_0000000142C6CCA0(Object_142C6CCA0* pArg1, void* pArg2)
{
    if (sub_0000000142CA87C0(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000142C40310(&pArg1->n00);
        Object_142C6CCA0_1 tLocal2;
        sub_0000000141492E90(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000142C40310(&pArg1->n00);
        Object_142C6CCA0_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142C6CCA0_3 tLocal5;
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
            if ((0 || (pLocal10 = *(void**)sub_0000000142C404F0(&pArg1->n00), (nLocal14 = nLocal6, sub_000000014068A150(pLocal10, nLocal14)))) && (0 || (pLocal9 = *(void**)sub_0000000142C40380(&pArg1->n00), (nLocal13 = nLocal6, sub_000000014068A150(pLocal9, nLocal13)))) && 0 != 1 && !(pLocal8 = *(void**)sub_0000000142C406C0(&pArg1->n18), (nLocal12 = nLocal6, sub_000000014068A150(pLocal8, nLocal12))) && !(pLocal7 = *(void**)sub_0000000142C405C0(&pArg1->n18), (nLocal11 = nLocal6, sub_000000014068A150(pLocal7, nLocal11))))
            {
                void* pLocal15;
                void* pLocal16 = sub_0000000142C26D40(pArg1, &pLocal15, &tLocal2, nLocal6);
                void* pLocal17;
                void* pLocal18 = sub_0000000142C27370(pArg1, &pLocal17, &tLocal2, nLocal6);
                void* pLocal19;
                void* pLocal20 = sub_0000000142C27AE0(pArg1, &pLocal19, &tLocal2, nLocal6);
                int nLocal21;
                void* pLocal22 = sub_00000001406DD590(&nLocal21, &nLocal6);
                Object_142C6CCA0_4 tLocal23;
                sub_0000000142C01130(&pArg2, sub_0000000142C76A80(&tLocal23, pLocal22, pLocal20, pLocal18, pLocal16));
            }
            sub_0000000141490C60(&tLocal2);
        }
    }
}
