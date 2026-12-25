// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AE2CB0;
struct Object_144AE2CB0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000144AE2D60(void*, void*, void*, void*);   // 0x0000000144AE2D60
void* sub_0000000144AE5FC0(void*);   // 0x0000000144AE5FC0
void* sub_0000000144AE5FD0(void*);   // 0x0000000144AE5FD0

// 0x0000000144AE2CB0
void* sub_0000000144AE2CB0(Object_144AE2CB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000144AE5FD0(pArg5);
    void* pLocal2 = sub_0000000144AE5FC0(pArg4);
    void* pLocal3 = sub_00000001403BE2C0(pArg3);
    sub_0000000144AE2D60(pArg1, pLocal3, pLocal2, pLocal1);
    void* pLocal4 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal4, sub_00000001403BE2C0(pArg2));
    return pArg1;
}
