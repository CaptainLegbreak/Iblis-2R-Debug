// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A15060;
struct Object_142A15060
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_0000000142A12D80(void*, unsigned char, unsigned short);   // 0x0000000142A12D80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A15060
void* sub_0000000142A15060(Object_142A15060* pArg1)
{
    Object_142A15060* pLocal1 = pArg1;
    sub_0000000142A12D80(pLocal1, 3, 32);
    pArg1->n08 = 2;
    return pArg1;
}
