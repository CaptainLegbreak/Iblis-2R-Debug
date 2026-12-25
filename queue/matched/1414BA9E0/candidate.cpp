// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1414BA9E0;
struct Object_1414BA9E0_1;
struct Object_1414BA9E0_2;
struct Object_1414BA9E0_3;
struct Object_1414BA9E0_3
{
    void* _unk0x00[2];
};
struct Object_1414BA9E0_2
{
    void* _unk0x00[2];
};
struct Object_1414BA9E0_1
{
    void* _unk0x00[2];
};
struct Object_1414BA9E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_00000001414B39A0(void*, void*);   // 0x00000001414B39A0
void* sub_00000001414B5640(void*, void*, void*, int);   // 0x00000001414B5640
void* sub_00000001414B7C90(void*);   // 0x00000001414B7C90
void* sub_00000001414B7DA0(void*);   // 0x00000001414B7DA0
void* sub_00000001414B7DD0(void*);   // 0x00000001414B7DD0
void* sub_00000001414B7E40(void*);   // 0x00000001414B7E40
void* sub_00000001414BC910(void*, void*);   // 0x00000001414BC910
bool sub_00000001414C5F90(void*);   // 0x00000001414C5F90
void* sub_00000001414C6870(void*);   // 0x00000001414C6870
void* sub_00000001414D2650(void*, void*);   // 0x00000001414D2650

// 0x00000001414BA9E0
void sub_00000001414BA9E0(Object_1414BA9E0* pArg1, void* pArg2)
{
    if (sub_00000001414C5F90(pArg1))
    {
        void* pLocal1 = *(void**)sub_00000001414B7C90(&pArg1->n00);
        Object_1414BA9E0_1 tLocal2;
        sub_00000001414D2650(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_00000001414B7C90(&pArg1->n00);
        Object_1414BA9E0_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_1414BA9E0_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            void* pLocal9;
            if (0 != 1 && !(pLocal9 = *(void**)sub_00000001414B7E40(&pArg1->n08), sub_000000014068A150(pLocal9, nLocal6)) && !(pLocal8 = *(void**)sub_00000001414B7DD0(&pArg1->n08), sub_000000014068A150(pLocal8, nLocal6)) && !(pLocal7 = *(void**)sub_00000001414B7DA0(&pArg1->n08), sub_000000014068A150(pLocal7, nLocal6)))
            {
                void* pLocal10;
                void* pLocal11;
                void* pLocal12 = sub_00000001414BC910(&pLocal10, sub_00000001414B5640(pArg1, &pLocal11, &tLocal2, nLocal6));
                void* pLocal13 = pArg2;
                sub_00000001414B39A0(pLocal13, pLocal12);
            }
            sub_00000001414C6870(&tLocal2);
        }
    }
}
