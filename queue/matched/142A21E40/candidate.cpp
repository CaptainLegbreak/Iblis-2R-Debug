// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A21E40;
struct Object_142A21E40_1;
struct Object_142A21E40_1
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};
struct Object_142A21E40
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x24];
    void* p30;                              // 0x30
    Object_142A21E40_1* p38;                // 0x38
    char _unk0x40[0x8];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                      // 0x68
};

void Unlink(void*);   // 0x0000000140356BC0
void sub_0000000142A21DD0(void*);   // 0x0000000142A21DD0
void sub_0000000142A25000(void*, unsigned int, void*);   // 0x0000000142A25000
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A21E40
void sub_0000000142A21E40(Object_142A21E40* pArg1)
{
    if (pArg1->p30)
    {
        void* pLocal1 = &pArg1->p38->n110;
        sub_0000000142A25000(pLocal1, pArg1->n08, pArg1->p30);
    }
    Unlink(&pArg1->n68);
    sub_0000000142A21DD0(&pArg1->n48);
}
