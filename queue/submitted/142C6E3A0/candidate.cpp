// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C6E3A0;
struct Object_142C6E3A0_1;
struct Object_142C6E3A0_2;
struct Object_142C6E3A0_3;
struct Object_142C6E3A0_4;
struct Object_142C6E3A0_4
{
    void* _unk0x00[3];
};
struct Object_142C6E3A0_3
{
    void* _unk0x00[2];
};
struct Object_142C6E3A0_2
{
    void* _unk0x00[2];
};
struct Object_142C6E3A0_1
{
    void* _unk0x00[2];
};
struct Object_142C6E3A0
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
void sub_0000000142C01010(void*, void*);   // 0x0000000142C01010
void* sub_0000000142C26740(void*, void*, void*, int);   // 0x0000000142C26740
void* sub_0000000142C27150(void*, void*, void*, int);   // 0x0000000142C27150
void* sub_0000000142C27B40(void*, void*, void*, int);   // 0x0000000142C27B40
void* sub_0000000142C40200(void*);   // 0x0000000142C40200
void* sub_0000000142C40320(void*);   // 0x0000000142C40320
void* sub_0000000142C404B0(void*);   // 0x0000000142C404B0
void* sub_0000000142C40820(void*);   // 0x0000000142C40820
void* sub_0000000142C76880(void*, void*, void*, void*, void*);   // 0x0000000142C76880
bool sub_0000000142CA8900(void*);   // 0x0000000142CA8900
void* sub_0000000142CAA270(void*);   // 0x0000000142CAA270
void* sub_0000000142CE0BE0(void*, void*);   // 0x0000000142CE0BE0

// 0x0000000142C6E3A0
void sub_0000000142C6E3A0(Object_142C6E3A0* pArg1, void* pArg2)
{
    if (sub_0000000142CA8900(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000142C40320(&pArg1->n00);
        Object_142C6E3A0_1 tLocal2;
        sub_0000000142CE0BE0(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000142C40320(&pArg1->n00);
        Object_142C6E3A0_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142C6E3A0_3 tLocal5;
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
            if ((0 || (pLocal9 = *(void**)sub_0000000142C404B0(&pArg1->n00), (nLocal12 = nLocal6, sub_000000014068A150(pLocal9, nLocal12)))) && 0 != 1 && (0 || (pLocal8 = *(void**)sub_0000000142C40200(&pArg1->n00), (nLocal11 = nLocal6, sub_000000014068A150(pLocal8, nLocal11)))) && !(pLocal7 = *(void**)sub_0000000142C40820(&pArg1->n18), (nLocal10 = nLocal6, sub_000000014068A150(pLocal7, nLocal10))))
            {
                unsigned char nLocal13;
                void* pLocal14 = sub_0000000142C26740(pArg1, &nLocal13, &tLocal2, nLocal6);
                void* pLocal15;
                void* pLocal16 = sub_0000000142C27150(pArg1, &pLocal15, &tLocal2, nLocal6);
                void* pLocal17;
                void* pLocal18 = sub_0000000142C27B40(pArg1, &pLocal17, &tLocal2, nLocal6);
                int nLocal19;
                void* pLocal20 = sub_00000001406DD590(&nLocal19, &nLocal6);
                Object_142C6E3A0_4 tLocal21;
                sub_0000000142C01010(&pArg2, sub_0000000142C76880(&tLocal21, pLocal20, pLocal18, pLocal16, pLocal14));
            }
            sub_0000000142CAA270(&tLocal2);
        }
    }
}
