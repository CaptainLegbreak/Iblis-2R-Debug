// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449C26E0;
struct Object_1449C26E0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0
void* sub_00000001449CF110(void*, void*);   // 0x00000001449CF110
void* sub_0000000144DD63B0(void*, void*);   // 0x0000000144DD63B0

// 0x00000001449C26E0
void* sub_00000001449C26E0(Object_1449C26E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1449C26E0* pLocal1 = pArg1;
    sub_00000001449CF110(pLocal1, pArg2);
    pArg1->p30 = pArg3;
    void* pLocal2 = &pArg1->n38;
    sub_0000000140C8B2D0(pLocal2, pArg4);
    void* pLocal3 = &pArg1->n60;
    sub_0000000144DD63B0(pLocal3, pArg5);
    return pArg1;
}
