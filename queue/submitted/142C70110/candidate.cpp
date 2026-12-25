// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C00DD0_1;
struct Object_142C70110;
struct Object_142C70110_1;
struct Object_142C70110_2;
struct Object_142C70110_3;
struct Object_142C70110_4;
struct Object_142C70110_5;
struct Object_142C70110_6;
struct Object_142C70110_6
{
    char _unk0x00[0x10];
};
struct Object_142C70110_5
{
    char _unk0x00[0x40];
};
struct Object_142C70110_4
{
    char _unk0x00[0x8];
};
struct Object_142C70110_3
{
    char _unk0x00[0x10];
};
struct Object_142C70110_2
{
    void* _unk0x00[2];
};
struct Object_142C70110_1
{
    void* _unk0x00[2];
};
struct Object_142C70110
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_142C00DD0_1
{
    char _unk0x00[0x40];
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
void* sub_0000000142C00DD0(Object_142C00DD0_1*, void*, void*);   // 0x0000000142C00DD0
void* sub_0000000142C26680(void*, void*, void*, int);   // 0x0000000142C26680
void* sub_0000000142C28060(void*, void*, void*, int);   // 0x0000000142C28060
void* sub_0000000142C401A0(void*);   // 0x0000000142C401A0
void* sub_0000000142C40410(void*);   // 0x0000000142C40410
void* sub_0000000142C40690(void*);   // 0x0000000142C40690
void* sub_0000000142C76490(void*, void*, void*, void*);   // 0x0000000142C76490
bool sub_0000000142CA8740(void*);   // 0x0000000142CA8740

// 0x0000000142C70110
void sub_0000000142C70110(Object_142C70110* pArg1, void* pArg2)
{
    if (sub_0000000142CA8740(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000142C40410(&pArg1->n00);
        Object_142C70110_1 tLocal2;
        sub_00000001406EABC0(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000142C40410(&pArg1->n00);
        Object_142C70110_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142C70110_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            int nLocal9;
            int nLocal10;
            if (0 != 1 && (0 || (pLocal8 = *(void**)sub_0000000142C401A0(&pArg1->n00), (nLocal10 = nLocal6, sub_000000014068A150(pLocal8, nLocal10)))) && !(pLocal7 = *(void**)sub_0000000142C40690(&pArg1->n10), (nLocal9 = nLocal6, sub_000000014068A150(pLocal7, nLocal9))))
            {
                unsigned char nLocal11;
                void* pLocal12 = sub_0000000142C26680(pArg1, &nLocal11, &tLocal2, nLocal6);
                Object_142C70110_4 tLocal13;
                void* pLocal14 = sub_0000000142C28060(pArg1, &tLocal13, &tLocal2, nLocal6);
                int nLocal15;
                void* pLocal16 = sub_00000001406DD590(&nLocal15, &nLocal6);
                Object_142C70110_5 tLocal17;
                Object_142C00DD0_1 tLocal18;
                Object_142C70110_6 tLocal19;
                tLocal17 = *(Object_142C70110_5*)sub_0000000142C00DD0(&tLocal18, &pArg2, sub_0000000142C76490(&tLocal19, pLocal16, pLocal14, pLocal12));
            }
            sub_00000001406E6B20(&tLocal2);
        }
    }
}
