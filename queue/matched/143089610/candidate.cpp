// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_143089610;
struct Object_143089610_1;
struct Object_143089610_2;
struct Object_143089610_3;
struct Object_143089610_4;
struct Object_143089610_4
{
    void* _unk0x00[3];
};
struct Object_143089610_3
{
    void* _unk0x00[2];
};
struct Object_143089610_2
{
    void* _unk0x00[2];
};
struct Object_143089610_1
{
    void* _unk0x00[2];
};
struct Object_143089610
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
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
void* sub_0000000142C405C0(void*);   // 0x0000000142C405C0
void* sub_0000000142C406C0(void*);   // 0x0000000142C406C0
void sub_000000014307D9C0(void*, void*);   // 0x000000014307D9C0
void* sub_000000014307F030(void*, void*, void*, int);   // 0x000000014307F030
void* sub_000000014307F480(void*, void*, void*, int);   // 0x000000014307F480
void* sub_0000000143081D30(void*);   // 0x0000000143081D30
void* sub_0000000143081D90(void*);   // 0x0000000143081D90
void* sub_000000014308A180(void*, void*, void*, void*);   // 0x000000014308A180
bool sub_000000014308BCA0(void*);   // 0x000000014308BCA0

// 0x0000000143089610
void sub_0000000143089610(Object_143089610* pArg1, void* pArg2)
{
    if (sub_000000014308BCA0(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000143081D90(&pArg1->n00);
        Object_143089610_1 tLocal2;
        sub_00000001406EABC0(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000143081D90(&pArg1->n00);
        Object_143089610_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_143089610_3 tLocal5;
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
            if (0 != 1 && (0 || (pLocal9 = *(void**)sub_0000000143081D30(&pArg1->n00), (nLocal12 = nLocal6, sub_000000014068A150(pLocal9, nLocal12)))) && !(pLocal8 = *(void**)sub_0000000142C406C0(&pArg1->n10), (nLocal11 = nLocal6, sub_000000014068A150(pLocal8, nLocal11))) && !(pLocal7 = *(void**)sub_0000000142C405C0(&pArg1->n10), (nLocal10 = nLocal6, sub_000000014068A150(pLocal7, nLocal10))))
            {
                void* pLocal13;
                void* pLocal14 = sub_000000014307F030(pArg1, &pLocal13, &tLocal2, nLocal6);
                void* pLocal15;
                void* pLocal16 = sub_000000014307F480(pArg1, &pLocal15, &tLocal2, nLocal6);
                int nLocal17;
                void* pLocal18 = sub_00000001406DD590(&nLocal17, &nLocal6);
                Object_143089610_4 tLocal19;
                void* pLocal20 = sub_000000014308A180(&tLocal19, pLocal18, pLocal16, pLocal14);
                void* pLocal21 = pArg2;
                sub_000000014307D9C0(pLocal21, pLocal20);
            }
            sub_00000001406E6B20(&tLocal2);
        }
    }
}
