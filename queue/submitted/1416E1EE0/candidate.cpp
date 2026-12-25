// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416E1EE0;
struct Object_1416E1EE0_1;
struct Object_1416E1EE0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_1416E1EE0
{
    int* p00;                               // 0x00
    void** p08;                             // 0x08
    void** p10;                             // 0x10
    void** p18;                             // 0x18
    unsigned char* p20;                     // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int* p38;                               // 0x38
    Object_1416E1EE0_1* p40;                // 0x40
};

int sub_00000001416E0C20(void*, unsigned char, void*, void*);   // 0x00000001416E0C20
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001416E2330(void*, void*, int, unsigned char, void*);   // 0x00000001416E2330

// 0x00000001416E1EE0
bool sub_00000001416E1EE0(Object_1416E1EE0* pArg1, int* pArg2, void** pArg3)
{
    int nLocal1 = *pArg1->p00;
    void* pLocal2 = *pArg1->p08;
    void* pLocal3 = *pArg1->p10;
    void* pLocal4 = *pArg1->p18;
    if (!*pArg1->p20)
    {
        void* pLocal5 = pArg1->p28;
        int nLocal6 = sub_00000001416E2330(pLocal5, *pArg1->p08, 32, 0, nullptr);
        int nLocal7 = *pArg1->p00;
        *pArg1->p00 = nLocal7 + nLocal6;
    }
    void* pLocal8 = pArg1->p30;
    *pArg2 = sub_00000001416E0C20(pLocal8, 0, nullptr, pArg3);
    bool bLocal9 = *pArg1->p08 == *pArg3;
    bool bLocal10 = *pArg1->p00 <= *pArg1->p38 || bLocal9 && *pArg1->p20 || !pArg1->p40->n0C;
    *pArg1->p00 = nLocal1;
    *pArg1->p08 = pLocal2;
    *pArg1->p10 = pLocal3;
    *pArg1->p18 = pLocal4;
    return bLocal10;
}
