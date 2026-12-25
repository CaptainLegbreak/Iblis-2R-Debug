// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436557F0;
struct Object_1436557F0
{
    void* _unk0x00[2];
};

void* sub_0000000143653CB0(void*, void*);   // 0x0000000143653CB0
void* sub_00000001436559A0(void*, void*, void*);   // 0x00000001436559A0

// 0x00000001436557F0
void* sub_00000001436557F0(void* pArg1, Object_1436557F0* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    unsigned int nLocal2 = 0;
    do
    {
        Object_1436557F0 tLocal3;
        tLocal3 = *pArg2;
        pLocal1 = sub_0000000143653CB0(&tLocal3, pLocal1);
        ++nLocal2;
    } while (pLocal1);
    sub_00000001436559A0(pArg1, pArg3, (void*)(unsigned long long)nLocal2);
    return pArg1;
}
