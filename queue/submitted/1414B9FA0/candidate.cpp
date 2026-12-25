// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1414B9FA0;
struct Object_1414B9FA0_1;
struct Object_1414B9FA0_2;
struct Object_1414B9FA0_2
{
    void* _unk0x00[2];
};
struct Object_1414B9FA0_1
{
    void* _unk0x00[2];
};
struct Object_1414B9FA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001414B35B0(void*, void*);   // 0x00000001414B35B0
void* sub_00000001414B7770(void*, void*, int);   // 0x00000001414B7770
void* sub_00000001414B7C50(void*);   // 0x00000001414B7C50
void* sub_00000001414B7CA0(void*);   // 0x00000001414B7CA0
void* sub_00000001414B7DC0(void*);   // 0x00000001414B7DC0
void* sub_00000001414B7E20(void*);   // 0x00000001414B7E20
bool sub_00000001414C5F50(void*);   // 0x00000001414C5F50

// 0x00000001414B9FA0
void sub_00000001414B9FA0(Object_1414B9FA0* pArg1, void* pArg2)
{
    if (sub_00000001414C5F50(pArg1))
    {
        Object_1406EB990* pLocal1 = *(Object_1406EB990**)sub_00000001414B7C50(&pArg1->n00);
        Object_1414B9FA0_1 tLocal2;
        sub_00000001406EAA40(pLocal1, &tLocal2);
        Object_1414B9FA0_2 tLocal3;
        sub_00000001406EB990(pLocal1, &tLocal3);
        for (; sub_00000001406E5890(&tLocal2, &tLocal3); sub_00000001406E6B50(&tLocal2))
        {
            int nLocal4 = *(int*)sub_00000001406E6980(&tLocal2);
            void* pLocal5;
            void* pLocal6;
            void* pLocal7;
            if ((0 || (pLocal7 = *(void**)sub_00000001414B7CA0(&pArg1->n00), sub_000000014068A150(pLocal7, nLocal4))) && 0 != 1 && !(pLocal6 = *(void**)sub_00000001414B7E20(&pArg1->n10), sub_000000014068A150(pLocal6, nLocal4)) && !(pLocal5 = *(void**)sub_00000001414B7DC0(&pArg1->n10), sub_000000014068A150(pLocal5, nLocal4)))
            {
                void* pLocal8;
                void* pLocal9 = sub_00000001414B7770(pArg1, &pLocal8, nLocal4);
                void* pLocal10 = pArg2;
                sub_00000001414B35B0(pLocal10, pLocal9);
            }
        }
    }
}
