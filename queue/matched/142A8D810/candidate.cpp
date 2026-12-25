// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A8D810;
struct Object_142A8D810
{
    char _unk0x00;
};

void* sub_00000001410941F0(void*);   // 0x00000001410941F0
// iblis: differs its result is used here
void* sub_0000000142A5F4F0(void*, void*, void*);   // 0x0000000142A5F4F0

// 0x0000000142A8D810
void* sub_0000000142A8D810(void* pArg1, void* pArg2)
{
    Object_142A8D810 tLocal1 = {};
    unsigned char nLocal2 = 2;
    sub_0000000142A5F4F0(&tLocal1, pArg1, &nLocal2);
    sub_00000001410941F0(pArg2);
    return pArg1;
    return sub_00000001410941F0(pArg2);
}
