// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A31920;
struct Object_142A31920
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

void* sub_0000000142A310E0(void*, void*);   // 0x0000000142A310E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A31270(void*, void*);   // 0x0000000142A31270
int sub_0000000142A31BA0(void*);   // 0x0000000142A31BA0

// 0x0000000142A31920
void* sub_0000000142A31920(Object_142A31920* pArg1, void* pArg2)
{
    if (pArg1->n1C < sub_0000000142A31BA0(pArg1))
        ++pArg1->n1C;
    ++pArg1->n18;
    if (pArg1->n18 >= sub_0000000142A31BA0(pArg1))
        pArg1->n18 = 0;
    Object_142A31920* pLocal1 = pArg1;
    return sub_0000000142A310E0(sub_0000000142A31270(pLocal1, (void*)(long long)pArg1->n18), pArg2);
}
