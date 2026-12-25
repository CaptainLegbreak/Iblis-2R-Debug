// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_1414BAC30;
struct Object_1414BAC30_1;
struct Object_1414BAC30_2;
struct Object_1414BAC30_3;
struct Object_1414BAC30_3
{
    void* _unk0x00[3];
};
struct Object_1414BAC30_2
{
    void* _unk0x00[2];
};
struct Object_1414BAC30_1
{
    void* _unk0x00[2];
};
struct Object_1414BAC30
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
void sub_00000001414B3AC0(void*, void*);   // 0x00000001414B3AC0
void* sub_00000001414B55A0(void*, void*, void*, int);   // 0x00000001414B55A0
void* sub_00000001414B7C90(void*);   // 0x00000001414B7C90
void* sub_00000001414B7DC0(void*);   // 0x00000001414B7DC0
void* sub_00000001414B7E20(void*);   // 0x00000001414B7E20
void* sub_00000001414BC910(void*, void*);   // 0x00000001414BC910
bool sub_00000001414C5F10(void*);   // 0x00000001414C5F10
void* sub_00000001414C6870(void*);   // 0x00000001414C6870
void* sub_00000001414D2650(void*, void*);   // 0x00000001414D2650

// 0x00000001414BAC30
void sub_00000001414BAC30(Object_1414BAC30* pArg1, unsigned char nArg2)
{
    if (sub_00000001414C5F10(pArg1))
    {
        void* pLocal1 = *(void**)sub_00000001414B7C90(&pArg1->n00);
        Object_1414BAC30_1 tLocal2;
        sub_00000001414D2650(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_00000001414B7C90(&pArg1->n00);
        Object_1414BAC30_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_1414BAC30_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            void* pLocal8;
            if (0 != 1 && !(pLocal8 = *(void**)sub_00000001414B7E20(&pArg1->n08), sub_000000014068A150(pLocal8, nLocal6)) && !(pLocal7 = *(void**)sub_00000001414B7DC0(&pArg1->n08), sub_000000014068A150(pLocal7, nLocal6)))
            {
                void* pLocal9;
                void* pLocal10;
                sub_00000001414B3AC0(&nArg2, sub_00000001414BC910(&pLocal9, sub_00000001414B55A0(pArg1, &pLocal10, &tLocal2, nLocal6)));
            }
            sub_00000001414C6870(&tLocal2);
        }
    }
}
