// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C72430;
struct Object_142C72430_1;
struct Object_142C72430_2;
struct Object_142C72430_3;
struct Object_142C72430_4;
struct Object_142C72430_4
{
    void* _unk0x00[2];
};
struct Object_142C72430_3
{
    void* _unk0x00[2];
};
struct Object_142C72430_2
{
    void* _unk0x00[2];
};
struct Object_142C72430_1
{
    void* _unk0x00[2];
};
struct Object_142C72430
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406D9E20(void*, void*, void*, int);   // 0x00000001406D9E20
void* sub_00000001406DA0A0(void*, void*, void*, int);   // 0x00000001406DA0A0
void* sub_00000001406DC890(void*);   // 0x00000001406DC890
void* sub_00000001406DC8C0(void*);   // 0x00000001406DC8C0
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
bool sub_00000001406E6530(void*);   // 0x00000001406E6530
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B20(void*);   // 0x00000001406E6B20
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EABC0(void*, void*);   // 0x00000001406EABC0
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_0000000142C01AC0(void*, void*);   // 0x0000000142C01AC0
void* sub_0000000142C76490(void*, void*, void*, void*);   // 0x0000000142C76490

// 0x0000000142C72430
void sub_0000000142C72430(Object_142C72430* pArg1, void* pArg2)
{
    if (sub_00000001406E6530(pArg1))
    {
        void* pLocal1 = *(void**)sub_00000001406DC8C0(&pArg1->n00);
        Object_142C72430_1 tLocal2;
        sub_00000001406EABC0(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_00000001406DC8C0(&pArg1->n00);
        Object_142C72430_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142C72430_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            int nLocal8;
            if (0 != 1 && (0 || (pLocal7 = *(void**)sub_00000001406DC890(&pArg1->n00), (nLocal8 = nLocal6, sub_000000014068A150(pLocal7, nLocal8)))) && 0 != 1)
            {
                unsigned char nLocal9;
                void* pLocal10 = sub_00000001406D9E20(pArg1, &nLocal9, &tLocal2, nLocal6);
                void* pLocal11;
                void* pLocal12 = sub_00000001406DA0A0(pArg1, &pLocal11, &tLocal2, nLocal6);
                int nLocal13;
                void* pLocal14 = sub_00000001406DD590(&nLocal13, &nLocal6);
                Object_142C72430_4 tLocal15;
                sub_0000000142C01AC0(&pArg2, sub_0000000142C76490(&tLocal15, pLocal14, pLocal12, pLocal10));
            }
            sub_00000001406E6B20(&tLocal2);
        }
    }
}
