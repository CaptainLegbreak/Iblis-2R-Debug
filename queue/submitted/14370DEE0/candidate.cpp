// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370DEE0;
struct Object_14370DEE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_00000001403454F0(void*);   // 0x00000001403454F0
void* sub_0000000142A2DF50(void*, unsigned char, unsigned char);   // 0x0000000142A2DF50
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014370DC70(void*);   // 0x000000014370DC70

// 0x000000014370DEE0
void* sub_000000014370DEE0(Object_14370DEE0* pArg1)
{
    sub_00000001403454F0(&pArg1->n00);
    sub_000000014033A4F0(&pArg1->n18);
    void* pLocal1 = &pArg1->n20;
    sub_0000000142A2DF50(pLocal1, 0, 0);
    sub_000000014370DC70(&pArg1->n28);
    return pArg1;
}
