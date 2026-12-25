// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1414BA740;
struct Object_1414BA740_1;
struct Object_1414BA740_2;
struct Object_1414BA740_3;
struct Object_1414BA740_3
{
    void* _unk0x00[2];
};
struct Object_1414BA740_2
{
    void* _unk0x00[2];
};
struct Object_1414BA740_1
{
    void* _unk0x00[2];
};
struct Object_1414BA740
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
void* sub_00000001414B5360(void*, void*, void*, int);   // 0x00000001414B5360
void* sub_00000001414B55F0(void*, void*, void*, int);   // 0x00000001414B55F0
void* sub_00000001414B7C50(void*);   // 0x00000001414B7C50
void* sub_00000001414B7CA0(void*);   // 0x00000001414B7CA0
void* sub_00000001414B7DC0(void*);   // 0x00000001414B7DC0
void* sub_00000001414B7E20(void*);   // 0x00000001414B7E20
void* sub_00000001414BC990(void*, void*, void*);   // 0x00000001414BC990
bool sub_00000001414C5F50(void*);   // 0x00000001414C5F50
void* sub_00000001414C6870(void*);   // 0x00000001414C6870
void* sub_00000001414D2650(void*, void*);   // 0x00000001414D2650

// 0x00000001414BA740
void sub_00000001414BA740(Object_1414BA740* pArg1, void* pArg2)
{
    if (sub_00000001414C5F50(pArg1))
    {
        void* pLocal1 = *(void**)sub_00000001414B7CA0(&pArg1->n00);
        Object_1414BA740_1 tLocal2;
        sub_00000001414D2650(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_00000001414B7CA0(&pArg1->n00);
        Object_1414BA740_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_1414BA740_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            void* pLocal9;
            if (0 != 1 && (0 || (pLocal9 = *(void**)sub_00000001414B7C50(&pArg1->n00), sub_000000014068A150(pLocal9, nLocal6))) && !(pLocal8 = *(void**)sub_00000001414B7E20(&pArg1->n10), sub_000000014068A150(pLocal8, nLocal6)) && !(pLocal7 = *(void**)sub_00000001414B7DC0(&pArg1->n10), sub_000000014068A150(pLocal7, nLocal6)))
            {
                unsigned char nLocal10;
                void* pLocal11 = sub_00000001414B5360(pArg1, &nLocal10, &tLocal2, nLocal6);
                void* pLocal12;
                void* pLocal13 = sub_00000001414B55F0(pArg1, &pLocal12, &tLocal2, nLocal6);
                void* pLocal14;
                void* pLocal15 = sub_00000001414BC990(&pLocal14, pLocal13, pLocal11);
                void* pLocal16 = pArg2;
                sub_00000001414B35B0(pLocal16, pLocal15);
            }
            sub_00000001414C6870(&tLocal2);
        }
    }
}
