// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_14124B070;
struct Object_14127D490;
struct Object_14127D490_1;
struct Object_14127D490_2;
struct Object_14127D490_3;
struct Object_14127D490_3
{
    void* _unk0x00[3];
};
struct Object_14127D490_2
{
    void* _unk0x00[2];
};
struct Object_14127D490_1
{
    void* _unk0x00[2];
};
struct Object_14127D490
{
    void* _unk0x00[2];
};
struct Object_14124B070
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
void sub_00000001411E7820(void*, void*);   // 0x00000001411E7820
void* sub_000000014124B070(Object_14124B070*, void*, int);   // 0x000000014124B070
void* sub_000000014124DC80(void*);   // 0x000000014124DC80
void* sub_000000014124DCC0(void*);   // 0x000000014124DCC0
void* sub_000000014124DDD0(void*);   // 0x000000014124DDD0
void* sub_000000014128F090(void*, void*, void*);   // 0x000000014128F090
bool sub_0000000141383B40(void*);   // 0x0000000141383B40

// 0x000000014127D490
void sub_000000014127D490(Object_14124B070* pArg1, void* pArg2)
{
    if (sub_0000000141383B40(pArg1))
    {
        Object_1406EB990* pLocal1 = *(Object_1406EB990**)sub_000000014124DC80(&pArg1->n00);
        Object_14127D490 tLocal2;
        sub_00000001406EAA40(pLocal1, &tLocal2);
        Object_14127D490_1 tLocal3;
        sub_00000001406EB990(pLocal1, &tLocal3);
        for (; sub_00000001406E5890(&tLocal2, &tLocal3); sub_00000001406E6B50(&tLocal2))
        {
            int nLocal4 = *(int*)sub_00000001406E6980(&tLocal2);
            void* pLocal5;
            void* pLocal6;
            int nLocal7;
            int nLocal8;
            if ((0 || (pLocal6 = *(void**)sub_000000014124DDD0(&pArg1->n00), (nLocal8 = nLocal4, sub_000000014068A150(pLocal6, nLocal8)))) && (0 || (pLocal5 = *(void**)sub_000000014124DCC0(&pArg1->n00), (nLocal7 = nLocal4, sub_000000014068A150(pLocal5, nLocal7)))) && 0 != 1 && 0 != 1)
            {
                Object_14127D490_2 tLocal9;
                void* pLocal10 = sub_000000014124B070(pArg1, &tLocal9, nLocal4);
                int nLocal11;
                void* pLocal12 = sub_00000001406DD590(&nLocal11, &nLocal4);
                Object_14127D490_3 tLocal13;
                sub_00000001411E7820(&pArg2, sub_000000014128F090(&tLocal13, pLocal12, pLocal10));
            }
        }
    }
}
