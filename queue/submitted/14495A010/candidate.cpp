// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14495A010;
struct Object_14495A010
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000144835990(void*);   // 0x0000000144835990
void* sub_000000014495A840(void*, void*, void*);   // 0x000000014495A840

// 0x000000014495A010
void* sub_000000014495A010(Object_14495A010* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144835990(pArg4);
    void* pLocal2 = sub_0000000143D3A4E0(pArg3);
    sub_000000014495A840(pArg1, pLocal2, pLocal1);
    void* pLocal3 = &pArg1->n48;
    D2Value1414FAA90Strc(pLocal3, sub_00000001403BE2C0(pArg2));
    return pArg1;
}
