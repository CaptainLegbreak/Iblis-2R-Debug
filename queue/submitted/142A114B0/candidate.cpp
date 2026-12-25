// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A114B0;
struct Object_142A114B0
{
    void* _unk0x00[2];
};

void* sub_0000000142A12400(void*, void*);   // 0x0000000142A12400
void* sub_0000000142A13800(void*);   // 0x0000000142A13800

// 0x0000000142A114B0
void* sub_0000000142A114B0(void** pArg1, void* pArg2)
{
    Object_142A114B0 tLocal1;
    *pArg1 = sub_0000000142A13800(sub_0000000142A12400(&tLocal1, pArg2));
    return pArg1;
}
