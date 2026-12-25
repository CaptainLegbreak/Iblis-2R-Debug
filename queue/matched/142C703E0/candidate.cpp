// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C703E0;
struct Object_142C703E0_1;
struct Object_142C703E0_2;
struct Object_142C703E0_3;
struct Object_142C703E0_4;
struct Object_142C703E0_4
{
    void* _unk0x00[2];
};
struct Object_142C703E0_3
{
    void* _unk0x00[2];
};
struct Object_142C703E0_2
{
    void* _unk0x00[2];
};
struct Object_142C703E0_1
{
    void* _unk0x00[2];
};
struct Object_142C703E0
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
void sub_0000000142C00EF0(void*, void*);   // 0x0000000142C00EF0
void* sub_0000000142C26560(void*, void*, void*, int);   // 0x0000000142C26560
void* sub_0000000142C266E0(void*, void*, void*, int);   // 0x0000000142C266E0
void* sub_0000000142C27E80(void*, void*, void*, int);   // 0x0000000142C27E80
void* sub_0000000142C401B0(void*);   // 0x0000000142C401B0
void* sub_0000000142C401F0(void*);   // 0x0000000142C401F0
void* sub_0000000142C40430(void*);   // 0x0000000142C40430
void* sub_0000000142C76560(void*, void*, void*, void*, void*);   // 0x0000000142C76560
bool sub_0000000142CA8480(void*);   // 0x0000000142CA8480

// 0x0000000142C703E0
void sub_0000000142C703E0(Object_142C703E0* pArg1, void* pArg2)
{
    if (sub_0000000142CA8480(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000142C40430(&pArg1->n00);
        Object_142C703E0_1 tLocal2;
        sub_00000001406EABC0(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000142C40430(&pArg1->n00);
        Object_142C703E0_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142C703E0_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            int nLocal9;
            int nLocal10;
            if (0 != 1 && (0 || (pLocal8 = *(void**)sub_0000000142C401B0(&pArg1->n00), (nLocal10 = nLocal6, sub_000000014068A150(pLocal8, nLocal10)))) && (0 || (pLocal7 = *(void**)sub_0000000142C401F0(&pArg1->n00), (nLocal9 = nLocal6, sub_000000014068A150(pLocal7, nLocal9)))) && 0 != 1)
            {
                unsigned char nLocal11;
                void* pLocal12 = sub_0000000142C266E0(pArg1, &nLocal11, &tLocal2, nLocal6);
                unsigned char nLocal13;
                void* pLocal14 = sub_0000000142C26560(pArg1, &nLocal13, &tLocal2, nLocal6);
                void* pLocal15;
                void* pLocal16 = sub_0000000142C27E80(pArg1, &pLocal15, &tLocal2, nLocal6);
                int nLocal17;
                void* pLocal18 = sub_00000001406DD590(&nLocal17, &nLocal6);
                Object_142C703E0_4 tLocal19;
                sub_0000000142C00EF0(&pArg2, sub_0000000142C76560(&tLocal19, pLocal18, pLocal16, pLocal14, pLocal12));
            }
            sub_00000001406E6B20(&tLocal2);
        }
    }
}
