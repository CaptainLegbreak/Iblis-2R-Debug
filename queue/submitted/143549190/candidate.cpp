// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143549190;
struct Object_143549190
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    char _unk0x33[0x5];
    unsigned char n38;                      // 0x38
};

extern char g_0000000148213780[];   // 0x0000000148213780
void* sub_0000000142A212E0(void*);   // 0x0000000142A212E0
void* sub_0000000143549330(void*, void*);   // 0x0000000143549330

// 0x0000000143549190
void* sub_0000000143549190(Object_143549190* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000142A212E0(pArg1);
    pArg1->p00 = g_0000000148213780;
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    pArg1->p20 = pArg4;
    pArg1->p28 = pArg5;
    pArg1->n30 = 1;
    pArg1->n31 = 1;
    pArg1->n32 = 0;
    sub_0000000143549330(&pArg1->n38, nullptr);
    return pArg1;
}
