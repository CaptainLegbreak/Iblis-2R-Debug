// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C6B390;
struct Object_142C6B390_1;
struct Object_142C6B390_2;
struct Object_142C6B390_3;
struct Object_142C6B390_3
{
    void* _unk0x00[2];
};
struct Object_142C6B390_2
{
    void* _unk0x00[2];
};
struct Object_142C6B390_1
{
    void* _unk0x00[2];
};
struct Object_142C6B390
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DC3A0(void*, void*, int);   // 0x00000001406DC3A0
void* sub_00000001406DC890(void*);   // 0x00000001406DC890
void* sub_00000001406DC8C0(void*);   // 0x00000001406DC8C0
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
bool sub_00000001406E6530(void*);   // 0x00000001406E6530
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_0000000142C01AC0(void*, void*);   // 0x0000000142C01AC0
void* sub_0000000142C763F0(void*, void*, void*);   // 0x0000000142C763F0

// 0x0000000142C6B390
void sub_0000000142C6B390(Object_142C6B390* pArg1, void* pArg2)
{
    if (sub_00000001406E6530(pArg1))
    {
        Object_1406EB990* pLocal1 = *(Object_1406EB990**)sub_00000001406DC890(&pArg1->n00);
        Object_142C6B390_1 tLocal2;
        sub_00000001406EAA40(pLocal1, &tLocal2);
        Object_142C6B390_2 tLocal3;
        sub_00000001406EB990(pLocal1, &tLocal3);
        for (; sub_00000001406E5890(&tLocal2, &tLocal3); sub_00000001406E6B50(&tLocal2))
        {
            int nLocal4 = *(int*)sub_00000001406E6980(&tLocal2);
            void* pLocal5;
            int nLocal6;
            if ((0 || (pLocal5 = *(void**)sub_00000001406DC8C0(&pArg1->n00), (nLocal6 = nLocal4, sub_000000014068A150(pLocal5, nLocal6)))) && 0 != 1 && 0 != 1)
            {
                void* pLocal7;
                void* pLocal8 = sub_00000001406DC3A0(pArg1, &pLocal7, nLocal4);
                int nLocal9;
                void* pLocal10 = sub_00000001406DD590(&nLocal9, &nLocal4);
                Object_142C6B390_3 tLocal11;
                sub_0000000142C01AC0(&pArg2, sub_0000000142C763F0(&tLocal11, pLocal10, pLocal8));
            }
        }
    }
}
