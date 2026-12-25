// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_143087380;
struct Object_143087380_1;
struct Object_143087380_2;
struct Object_143087380_3;
struct Object_143087380_4;
struct Object_143087380_4
{
    void* _unk0x00[5];
};
struct Object_143087380_3
{
    void* _unk0x00[2];
};
struct Object_143087380_2
{
    void* _unk0x00[2];
};
struct Object_143087380_1
{
    void* _unk0x00[2];
};
struct Object_143087380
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
void* sub_0000000141490C60(void*);   // 0x0000000141490C60
void* sub_0000000141492E90(void*, void*);   // 0x0000000141492E90
void* sub_0000000142C405C0(void*);   // 0x0000000142C405C0
void* sub_0000000142C406C0(void*);   // 0x0000000142C406C0
void sub_000000014307D8A0(void*, void*);   // 0x000000014307D8A0
void* sub_000000014307EC50(void*, void*, void*, int);   // 0x000000014307EC50
void* sub_000000014307EDC0(void*, void*, void*, int);   // 0x000000014307EDC0
void* sub_000000014307F090(void*, void*, void*, int);   // 0x000000014307F090
void* sub_000000014307F200(void*, void*, void*, int);   // 0x000000014307F200
void* sub_0000000143081D10(void*);   // 0x0000000143081D10
void* sub_0000000143081D40(void*);   // 0x0000000143081D40
void* sub_0000000143081D50(void*);   // 0x0000000143081D50
void* sub_0000000143081D70(void*);   // 0x0000000143081D70
void* sub_000000014308A060(void*, void*, void*, void*, void*, void*);   // 0x000000014308A060
bool sub_000000014308BC60(void*);   // 0x000000014308BC60

// 0x0000000143087380
void sub_0000000143087380(Object_143087380* pArg1, void* pArg2)
{
    if (sub_000000014308BC60(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000143081D10(&pArg1->n00);
        Object_143087380_1 tLocal2;
        sub_0000000141492E90(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000143081D10(&pArg1->n00);
        Object_143087380_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_143087380_3 tLocal5;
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
            if ((0 || (pLocal11 = *(void**)sub_0000000143081D70(&pArg1->n00), (nLocal16 = nLocal6, sub_000000014068A150(pLocal11, nLocal16)))) && 0 != 1 && (0 || (pLocal10 = *(void**)sub_0000000143081D50(&pArg1->n00), (nLocal15 = nLocal6, sub_000000014068A150(pLocal10, nLocal15)))) && (0 || (pLocal9 = *(void**)sub_0000000143081D40(&pArg1->n00), (nLocal14 = nLocal6, sub_000000014068A150(pLocal9, nLocal14)))) && !(pLocal8 = *(void**)sub_0000000142C406C0(&pArg1->n20), (nLocal13 = nLocal6, sub_000000014068A150(pLocal8, nLocal13))) && !(pLocal7 = *(void**)sub_0000000142C405C0(&pArg1->n20), (nLocal12 = nLocal6, sub_000000014068A150(pLocal7, nLocal12))))
            {
                void* pLocal17;
                void* pLocal18 = sub_000000014307EDC0(pArg1, &pLocal17, &tLocal2, nLocal6);
                void* pLocal19;
                void* pLocal20 = sub_000000014307F090(pArg1, &pLocal19, &tLocal2, nLocal6);
                void* pLocal21;
                void* pLocal22 = sub_000000014307EC50(pArg1, &pLocal21, &tLocal2, nLocal6);
                void* pLocal23;
                void* pLocal24 = sub_000000014307F200(pArg1, &pLocal23, &tLocal2, nLocal6);
                int nLocal25;
                void* pLocal26 = sub_00000001406DD590(&nLocal25, &nLocal6);
                Object_143087380_4 tLocal27;
                void* pLocal28 = sub_000000014308A060(&tLocal27, pLocal26, pLocal24, pLocal22, pLocal20, pLocal18);
                void* pLocal29 = pArg2;
                sub_000000014307D8A0(pLocal29, pLocal28);
            }
            sub_0000000141490C60(&tLocal2);
        }
    }
}
