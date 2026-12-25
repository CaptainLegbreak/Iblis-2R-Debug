// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033E7C0(void*, void*, void*);   // 0x000000014033E7C0
void* sub_0000000140363840(void*);   // 0x0000000140363840

// 0x0000000144B01E10
void* sub_0000000144B01E10(void* pArg1, void* pArg2)
{
    if (sub_0000000140363840(pArg2) >= (void*)4)
    {
        Buffer tLocal1;
        D2Value1414FAA90Strc(&tLocal1, pArg2);
        sub_000000014033E7C0(&tLocal1, (void*)2, (void*)"-");
        sub_0000000140335390(pArg1, &tLocal1);
        FreeBuffer(tLocal1);
        return pArg1;
    }
    void* pLocal2;
    sub_00000001403353E0(pArg1, (void const*)"en-US", (unsigned long long)sub_0000000140335370(&pLocal2));
    return pArg1;
}
