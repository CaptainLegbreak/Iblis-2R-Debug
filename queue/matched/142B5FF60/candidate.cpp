// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142B5FF60;
struct Object_142B5FF60_1;
struct Object_142B5FF60_2;
struct Object_142B5FF60_3;
struct Object_142B5FF60_4;
struct Object_142B5FF60_4
{
    void* _unk0x00[3];
};
struct Object_142B5FF60_3
{
    void* _unk0x00[2];
};
struct Object_142B5FF60_2
{
    void* _unk0x00[2];
};
struct Object_142B5FF60_1
{
    void* _unk0x00[2];
};
struct Object_142B5FF60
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
void sub_0000000142B5F060(void*, void*);   // 0x0000000142B5F060
void* sub_0000000142B5F950(void*, void*, int);   // 0x0000000142B5F950
void* sub_0000000142B5FC60(void*);   // 0x0000000142B5FC60
void* sub_0000000142B5FC70(void*);   // 0x0000000142B5FC70
void* sub_0000000142B5FC90(void*);   // 0x0000000142B5FC90
void* sub_0000000142B5FCB0(void*);   // 0x0000000142B5FCB0
void* sub_0000000142B5FCD0(void*);   // 0x0000000142B5FCD0
void* sub_0000000142B5FCE0(void*);   // 0x0000000142B5FCE0
void* sub_0000000142B60CF0(void*, void*, void*);   // 0x0000000142B60CF0
bool sub_0000000142B61720(void*);   // 0x0000000142B61720

// 0x0000000142B5FF60
void sub_0000000142B5FF60(Object_142B5FF60* pArg1, void* pArg2)
{
    if (sub_0000000142B61720(pArg1))
    {
        Object_1406EB990* pLocal1 = *(Object_1406EB990**)sub_0000000142B5FC60(&pArg1->n00);
        Object_142B5FF60_1 tLocal2;
        sub_00000001406EAA40(pLocal1, &tLocal2);
        Object_142B5FF60_2 tLocal3;
        sub_00000001406EB990(pLocal1, &tLocal3);
        for (; sub_00000001406E5890(&tLocal2, &tLocal3); sub_00000001406E6B50(&tLocal2))
        {
            int nLocal4 = *(int*)sub_00000001406E6980(&tLocal2);
            void* pLocal5;
            void* pLocal6;
            void* pLocal7;
            void* pLocal8;
            void* pLocal9;
            int nLocal10;
            int nLocal11;
            int nLocal12;
            int nLocal13;
            int nLocal14;
            if ((0 || (pLocal9 = *(void**)sub_0000000142B5FC90(&pArg1->n00), (nLocal14 = nLocal4, sub_000000014068A150(pLocal9, nLocal14)))) && (0 || (pLocal8 = *(void**)sub_0000000142B5FC70(&pArg1->n00), (nLocal13 = nLocal4, sub_000000014068A150(pLocal8, nLocal13)))) && 0 != 1 && !(pLocal7 = *(void**)sub_0000000142B5FCB0(&pArg1->n18), (nLocal12 = nLocal4, sub_000000014068A150(pLocal7, nLocal12))) && !(pLocal6 = *(void**)sub_0000000142B5FCE0(&pArg1->n18), (nLocal11 = nLocal4, sub_000000014068A150(pLocal6, nLocal11))) && !(pLocal5 = *(void**)sub_0000000142B5FCD0(&pArg1->n18), (nLocal10 = nLocal4, sub_000000014068A150(pLocal5, nLocal10))))
            {
                Object_142B5FF60_3 tLocal15;
                void* pLocal16 = sub_0000000142B5F950(pArg1, &tLocal15, nLocal4);
                int nLocal17;
                void* pLocal18 = sub_00000001406DD590(&nLocal17, &nLocal4);
                Object_142B5FF60_4 tLocal19;
                void* pLocal20 = sub_0000000142B60CF0(&tLocal19, pLocal18, pLocal16);
                void* pLocal21 = pArg2;
                sub_0000000142B5F060(pLocal21, pLocal20);
            }
        }
    }
}
