// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142B60260;
struct Object_142B60260_1;
struct Object_142B60260_2;
struct Object_142B60260_3;
struct Object_142B60260_4;
struct Object_142B60260_4
{
    void* _unk0x00[3];
};
struct Object_142B60260_3
{
    void* _unk0x00[2];
};
struct Object_142B60260_2
{
    void* _unk0x00[2];
};
struct Object_142B60260_1
{
    void* _unk0x00[2];
};
struct Object_142B60260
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
void sub_0000000142B5F060(void*, void*);   // 0x0000000142B5F060
void* sub_0000000142B5F190(void*, void*, void*, int);   // 0x0000000142B5F190
void* sub_0000000142B5F250(void*, void*, void*, int);   // 0x0000000142B5F250
void* sub_0000000142B5F300(void*, void*, void*, int);   // 0x0000000142B5F300
void* sub_0000000142B5FC60(void*);   // 0x0000000142B5FC60
void* sub_0000000142B5FC70(void*);   // 0x0000000142B5FC70
void* sub_0000000142B5FC90(void*);   // 0x0000000142B5FC90
void* sub_0000000142B5FCB0(void*);   // 0x0000000142B5FCB0
void* sub_0000000142B5FCD0(void*);   // 0x0000000142B5FCD0
void* sub_0000000142B5FCE0(void*);   // 0x0000000142B5FCE0
void* sub_0000000142B60BF0(void*, void*, void*, void*, void*);   // 0x0000000142B60BF0
bool sub_0000000142B61720(void*);   // 0x0000000142B61720

// 0x0000000142B60260
void sub_0000000142B60260(Object_142B60260* pArg1, void* pArg2)
{
    if (sub_0000000142B61720(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000142B5FC70(&pArg1->n00);
        Object_142B60260_1 tLocal2;
        sub_0000000141492E90(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000142B5FC70(&pArg1->n00);
        Object_142B60260_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142B60260_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            void* pLocal9;
            void* pLocal10;
            void* pLocal11;
            int nLocal12;
            int nLocal13;
            int nLocal14;
            int nLocal15;
            int nLocal16;
            if ((0 || (pLocal11 = *(void**)sub_0000000142B5FC90(&pArg1->n00), (nLocal16 = nLocal6, sub_000000014068A150(pLocal11, nLocal16)))) && 0 != 1 && (0 || (pLocal10 = *(void**)sub_0000000142B5FC60(&pArg1->n00), (nLocal15 = nLocal6, sub_000000014068A150(pLocal10, nLocal15)))) && !(pLocal9 = *(void**)sub_0000000142B5FCB0(&pArg1->n18), (nLocal14 = nLocal6, sub_000000014068A150(pLocal9, nLocal14))) && !(pLocal8 = *(void**)sub_0000000142B5FCE0(&pArg1->n18), (nLocal13 = nLocal6, sub_000000014068A150(pLocal8, nLocal13))) && !(pLocal7 = *(void**)sub_0000000142B5FCD0(&pArg1->n18), (nLocal12 = nLocal6, sub_000000014068A150(pLocal7, nLocal12))))
            {
                unsigned char nLocal17;
                void* pLocal18 = sub_0000000142B5F190(pArg1, &nLocal17, &tLocal2, nLocal6);
                void* pLocal19;
                void* pLocal20 = sub_0000000142B5F250(pArg1, &pLocal19, &tLocal2, nLocal6);
                void* pLocal21;
                void* pLocal22 = sub_0000000142B5F300(pArg1, &pLocal21, &tLocal2, nLocal6);
                int nLocal23;
                void* pLocal24 = sub_00000001406DD590(&nLocal23, &nLocal6);
                Object_142B60260_4 tLocal25;
                void* pLocal26 = sub_0000000142B60BF0(&tLocal25, pLocal24, pLocal22, pLocal20, pLocal18);
                void* pLocal27 = pArg2;
                sub_0000000142B5F060(pLocal27, pLocal26);
            }
            sub_0000000141490C60(&tLocal2);
        }
    }
}
