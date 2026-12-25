// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_141280510;
struct Object_141280510_1;
struct Object_141280510_2;
struct Object_141280510_3;
struct Object_141280510_4;
struct Object_141280510_4
{
    void* _unk0x00[3];
};
struct Object_141280510_3
{
    void* _unk0x00[2];
};
struct Object_141280510_2
{
    void* _unk0x00[2];
};
struct Object_141280510_1
{
    void* _unk0x00[2];
};
struct Object_141280510
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B20(void*);   // 0x00000001406E6B20
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EABC0(void*, void*);   // 0x00000001406EABC0
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001411E7820(void*, void*);   // 0x00000001411E7820
void* sub_0000000141226FB0(void*, void*, void*, int);   // 0x0000000141226FB0
void* sub_00000001412272E0(void*, void*, void*, int);   // 0x00000001412272E0
void* sub_0000000141227EC0(void*, void*, void*, int);   // 0x0000000141227EC0
void* sub_000000014124DC80(void*);   // 0x000000014124DC80
void* sub_000000014124DCC0(void*);   // 0x000000014124DCC0
void* sub_000000014124DDD0(void*);   // 0x000000014124DDD0
void* sub_000000014128EEC0(void*, void*, void*, void*, void*);   // 0x000000014128EEC0
bool sub_0000000141383B40(void*);   // 0x0000000141383B40

// 0x0000000141280510
void sub_0000000141280510(Object_141280510* pArg1, void* pArg2)
{
    if (sub_0000000141383B40(pArg1))
    {
        void* pLocal1 = *(void**)sub_000000014124DDD0(&pArg1->n00);
        Object_141280510_1 tLocal2;
        sub_00000001406EABC0(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_000000014124DDD0(&pArg1->n00);
        Object_141280510_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_141280510_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            int nLocal9;
            int nLocal10;
            if (0 != 1 && (0 || (pLocal8 = *(void**)sub_000000014124DCC0(&pArg1->n00), (nLocal10 = nLocal6, sub_000000014068A150(pLocal8, nLocal10)))) && (0 || (pLocal7 = *(void**)sub_000000014124DC80(&pArg1->n00), (nLocal9 = nLocal6, sub_000000014068A150(pLocal7, nLocal9)))) && 0 != 1)
            {
                unsigned char nLocal11;
                void* pLocal12 = sub_0000000141226FB0(pArg1, &nLocal11, &tLocal2, nLocal6);
                void* pLocal13;
                void* pLocal14 = sub_00000001412272E0(pArg1, &pLocal13, &tLocal2, nLocal6);
                void* pLocal15;
                void* pLocal16 = sub_0000000141227EC0(pArg1, &pLocal15, &tLocal2, nLocal6);
                int nLocal17;
                void* pLocal18 = sub_00000001406DD590(&nLocal17, &nLocal6);
                Object_141280510_4 tLocal19;
                sub_00000001411E7820(&pArg2, sub_000000014128EEC0(&tLocal19, pLocal18, pLocal16, pLocal14, pLocal12));
            }
            sub_00000001406E6B20(&tLocal2);
        }
    }
}
