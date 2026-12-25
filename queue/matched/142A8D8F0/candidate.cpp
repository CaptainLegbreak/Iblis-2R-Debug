// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A8D8F0;
struct Object_142A8D8F0
{
    char _unk0x00;
};

void* sub_00000001410941F0(void*);   // 0x00000001410941F0
// iblis: differs its result is used here
void* sub_0000000142A5F540(void*, void*, void*);   // 0x0000000142A5F540

// 0x0000000142A8D8F0
void* sub_0000000142A8D8F0(void* pArg1, void* pArg2)
{
    Object_142A8D8F0 tLocal1 = {};
    unsigned char nLocal2 = 0;
    sub_0000000142A5F540(&tLocal1, pArg1, &nLocal2);
    sub_00000001410941F0(pArg2);
    return pArg1;
    return sub_00000001410941F0(pArg2);
}
