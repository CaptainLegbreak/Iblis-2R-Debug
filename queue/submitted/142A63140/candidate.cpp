// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CE6F0;
struct Object_1417CE6F0_1;
struct Object_142A63140;
struct Object_142A63140_1;
struct Object_142A63140_2;
struct Object_142AA4FD0_1;
struct Object_142A63140_2
{
    void* _unk0x00[2];
};
struct Object_142A63140_1
{
    void* _unk0x00[2];
};
struct Object_142A63140
{
    unsigned char n00;                      // 0x00
};
struct Object_1417CE6F0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1417CE6F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001413D70C0(void*);   // 0x00000001413D70C0
void* sub_00000001413E3F80(void*);   // 0x00000001413E3F80
void* sub_00000001417CE6F0(Object_1417CE6F0_1*, int, Object_1417CE6F0*);   // 0x00000001417CE6F0
void* sub_0000000142A8ADC0(void*, int);   // 0x0000000142A8ADC0
void* sub_0000000142A97160(void*, void*, unsigned char);   // 0x0000000142A97160
void sub_0000000142AA4FD0(void*, int, Object_142AA4FD0_1*, void*, int);   // 0x0000000142AA4FD0
void* sub_0000000142AADF70(void*, void*);   // 0x0000000142AADF70
void* sub_0000000142AB0C20(void*, void*);   // 0x0000000142AB0C20

// 0x0000000142A63140
void sub_0000000142A63140(Object_1417CE6F0_1* pArg1, void* pArg2)
{
    Object_1417CE6F0* pLocal1 = (Object_1417CE6F0*)sub_00000001413D70C0(&pArg1->n10);
    Object_142A63140 tLocal2 = {};
    void* pLocal3 = pArg1->p00;
    void* pLocal4;
    sub_0000000142A97160(pLocal3, &pLocal4, tLocal2.n00);
    void* pLocal5 = &pLocal4;
    Object_142A63140_1 tLocal6;
    sub_0000000142AADF70(pLocal5, &tLocal6);
    Object_142A63140_2 tLocal7;
    sub_0000000142AB0C20(pLocal5, &tLocal7);
    for (; sub_00000001406E5890(&tLocal6, &tLocal7); sub_00000001406E6B50(&tLocal6))
    {
        int nLocal8 = *(int*)sub_00000001406E6980(&tLocal6);
        Object_1417CE6F0* pLocal9 = (Object_1417CE6F0*)sub_00000001417CE6F0(pArg1, nLocal8, pLocal1);
        if ((void*)pLocal9 != (void*)sub_00000001413E3F80(&pArg1->n10))
        {
            int nLocal10 = pLocal9->n04;
            void* pLocal11 = pArg1->p08;
            void* pLocal12 = pArg1->p00;
            Object_142AA4FD0_1* pLocal13 = (Object_142AA4FD0_1*)sub_0000000142A8ADC0(pLocal12, nLocal8);
            sub_0000000142AA4FD0(pArg2, nLocal8, pLocal13, pLocal11, nLocal10);
            pLocal1 = pLocal9;
        }
    }
}
