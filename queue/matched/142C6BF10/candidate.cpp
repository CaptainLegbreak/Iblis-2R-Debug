// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C6BF10;
struct Object_142C6BF10_1;
struct Object_142C6BF10_2;
struct Object_142C6BF10_3;
struct Object_142C6BF10_4;
struct Object_142C6BF10_4
{
    void* _unk0x00[3];
};
struct Object_142C6BF10_3
{
    void* _unk0x00[2];
};
struct Object_142C6BF10_2
{
    void* _unk0x00[2];
};
struct Object_142C6BF10_1
{
    void* _unk0x00[2];
};
struct Object_142C6BF10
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
void* sub_0000000142C3E910(void*, void*, int);   // 0x0000000142C3E910
void* sub_0000000142C40200(void*);   // 0x0000000142C40200
void* sub_0000000142C40320(void*);   // 0x0000000142C40320
void* sub_0000000142C404B0(void*);   // 0x0000000142C404B0
void* sub_0000000142C40820(void*);   // 0x0000000142C40820
void* sub_0000000142C76E20(void*, void*, void*);   // 0x0000000142C76E20
bool sub_0000000142CA8900(void*);   // 0x0000000142CA8900

// 0x0000000142C6BF10
void sub_0000000142C6BF10(Object_142C6BF10* pArg1, void* pArg2)
{
    if (sub_0000000142CA8900(pArg1))
    {
        Object_1406EB990* pLocal1 = *(Object_1406EB990**)sub_0000000142C40200(&pArg1->n00);
        Object_142C6BF10_1 tLocal2;
        sub_00000001406EAA40(pLocal1, &tLocal2);
        Object_142C6BF10_2 tLocal3;
        sub_00000001406EB990(pLocal1, &tLocal3);
        for (; sub_00000001406E5890(&tLocal2, &tLocal3); sub_00000001406E6B50(&tLocal2))
        {
            int nLocal4 = *(int*)sub_00000001406E6980(&tLocal2);
            void* pLocal5;
            void* pLocal6;
            void* pLocal7;
            int nLocal8;
            int nLocal9;
            int nLocal10;
            if ((0 || (pLocal7 = *(void**)sub_0000000142C404B0(&pArg1->n00), (nLocal10 = nLocal4, sub_000000014068A150(pLocal7, nLocal10)))) && (0 || (pLocal6 = *(void**)sub_0000000142C40320(&pArg1->n00), (nLocal9 = nLocal4, sub_000000014068A150(pLocal6, nLocal9)))) && 0 != 1 && !(pLocal5 = *(void**)sub_0000000142C40820(&pArg1->n18), (nLocal8 = nLocal4, sub_000000014068A150(pLocal5, nLocal8))))
            {
                Object_142C6BF10_3 tLocal11;
                void* pLocal12 = sub_0000000142C3E910(pArg1, &tLocal11, nLocal4);
                int nLocal13;
                void* pLocal14 = sub_00000001406DD590(&nLocal13, &nLocal4);
                Object_142C6BF10_4 tLocal15;
                sub_0000000142C01010(&pArg2, sub_0000000142C76E20(&tLocal15, pLocal14, pLocal12));
            }
        }
    }
}
