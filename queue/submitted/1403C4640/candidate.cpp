// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C4640;
struct Object_1403C4640
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_00000001403C2640(void*);   // 0x00000001403C2640

// 0x00000001403C4640
void* sub_00000001403C4640(Object_1403C4640* pArg1, void* pArg2)
{
    sub_00000001403C2640(pArg1);
    D2Value1414FAA90Strc(pArg2, &pArg1->n38);
    return pArg2;
}
