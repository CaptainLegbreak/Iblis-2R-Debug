// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1414BA550;
struct Object_1414BA550_1;
struct Object_1414BA550_2;
struct Object_1414BA550_3;
struct Object_1414BA550_4;
struct Object_1414BA550_4
{
    void* _unk0x00[3];
};
struct Object_1414BA550_3
{
    void* _unk0x00[2];
};
struct Object_1414BA550_2
{
    void* _unk0x00[2];
};
struct Object_1414BA550_1
{
    void* _unk0x00[2];
};
struct Object_1414BA550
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
void sub_00000001414B3880(void*, void*);   // 0x00000001414B3880
void* sub_00000001414B76A0(void*, void*, int);   // 0x00000001414B76A0
void* sub_00000001414B7C80(void*);   // 0x00000001414B7C80
void* sub_00000001414B7D00(void*);   // 0x00000001414B7D00
void* sub_00000001414B7D70(void*);   // 0x00000001414B7D70
void* sub_00000001414BCDC0(void*, void*, void*);   // 0x00000001414BCDC0
bool sub_00000001414C5E90(void*);   // 0x00000001414C5E90

// 0x00000001414BA550
void sub_00000001414BA550(Object_1414BA550* pArg1, int nArg2)
{
    if (sub_00000001414C5E90(pArg1))
    {
        Object_1406EB990* pLocal1 = *(Object_1406EB990**)sub_00000001414B7C80(&pArg1->n00);
        Object_1414BA550_1 tLocal2;
        sub_00000001406EAA40(pLocal1, &tLocal2);
        Object_1414BA550_2 tLocal3;
        sub_00000001406EB990(pLocal1, &tLocal3);
        for (; sub_00000001406E5890(&tLocal2, &tLocal3); sub_00000001406E6B50(&tLocal2))
        {
            int nLocal4 = *(int*)sub_00000001406E6980(&tLocal2);
            void* pLocal5;
            void* pLocal6;
            int nLocal7;
            int nLocal8;
            if ((0 || (pLocal6 = *(void**)sub_00000001414B7D70(&pArg1->n00), (nLocal8 = nLocal4, sub_000000014068A150(pLocal6, nLocal8)))) && (0 || (pLocal5 = *(void**)sub_00000001414B7D00(&pArg1->n00), (nLocal7 = nLocal4, sub_000000014068A150(pLocal5, nLocal7)))) && 0 != 1 && 0 != 1)
            {
                Object_1414BA550_3 tLocal9;
                void* pLocal10 = sub_00000001414B76A0(pArg1, &tLocal9, nLocal4);
                int nLocal11;
                void* pLocal12 = sub_00000001406DD590(&nLocal11, &nLocal4);
                Object_1414BA550_4 tLocal13;
                sub_00000001414B3880(&nArg2, sub_00000001414BCDC0(&tLocal13, pLocal12, pLocal10));
            }
        }
    }
}
