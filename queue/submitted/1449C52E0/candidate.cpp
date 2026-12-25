// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449C52E0;
struct Object_1449C52E0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0
void* sub_00000001449CF110(void*, void*);   // 0x00000001449CF110

// 0x00000001449C52E0
void* sub_00000001449C52E0(Object_1449C52E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1449C52E0* pLocal1 = pArg1;
    sub_00000001449CF110(pLocal1, pArg2);
    pArg1->p30 = pArg3;
    void* pLocal2 = &pArg1->n38;
    sub_0000000140C8B2D0(pLocal2, pArg4);
    return pArg1;
}
