// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C3E330;
struct Object_142C6BD20;
struct Object_142C6BD20_1;
struct Object_142C6BD20_2;
struct Object_142C6BD20_2
{
    void* _unk0x00[2];
};
struct Object_142C6BD20_1
{
    void* _unk0x00[2];
};
struct Object_142C6BD20
{
    void* _unk0x00[2];
};
struct Object_142C3E330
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
void sub_0000000142C00EF0(void*, void*);   // 0x0000000142C00EF0
void* sub_0000000142C3E330(Object_142C3E330*, void*, int);   // 0x0000000142C3E330
void* sub_0000000142C401B0(void*);   // 0x0000000142C401B0
void* sub_0000000142C401F0(void*);   // 0x0000000142C401F0
void* sub_0000000142C40430(void*);   // 0x0000000142C40430
void* sub_0000000142C763F0(void*, void*, void*);   // 0x0000000142C763F0
bool sub_0000000142CA8480(void*);   // 0x0000000142CA8480

// 0x0000000142C6BD20
void sub_0000000142C6BD20(Object_142C3E330* pArg1, void* pArg2)
{
    if (sub_0000000142CA8480(pArg1))
    {
        Object_1406EB990* pLocal1 = *(Object_1406EB990**)sub_0000000142C401F0(&pArg1->n00);
        Object_142C6BD20 tLocal2;
        sub_00000001406EAA40(pLocal1, &tLocal2);
        Object_142C6BD20_1 tLocal3;
        sub_00000001406EB990(pLocal1, &tLocal3);
        for (; sub_00000001406E5890(&tLocal2, &tLocal3); sub_00000001406E6B50(&tLocal2))
        {
            int nLocal4 = *(int*)sub_00000001406E6980(&tLocal2);
            void* pLocal5;
            void* pLocal6;
            int nLocal7;
            int nLocal8;
            if ((0 || (pLocal6 = *(void**)sub_0000000142C40430(&pArg1->n00), (nLocal8 = nLocal4, sub_000000014068A150(pLocal6, nLocal8)))) && (0 || (pLocal5 = *(void**)sub_0000000142C401B0(&pArg1->n00), (nLocal7 = nLocal4, sub_000000014068A150(pLocal5, nLocal7)))) && 0 != 1 && 0 != 1)
            {
                void* pLocal9;
                void* pLocal10 = sub_0000000142C3E330(pArg1, &pLocal9, nLocal4);
                int nLocal11;
                void* pLocal12 = sub_00000001406DD590(&nLocal11, &nLocal4);
                Object_142C6BD20_2 tLocal13;
                sub_0000000142C00EF0(&pArg2, sub_0000000142C763F0(&tLocal13, pLocal12, pLocal10));
            }
        }
    }
}
