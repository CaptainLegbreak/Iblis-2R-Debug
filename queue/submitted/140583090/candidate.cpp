// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910

// 0x0000000140583090
void* sub_0000000140583090(void* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    int nLocal2;
    void* pLocal3 = sub_00000001403353E0(&tLocal1, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal2));
    D2Value1414FAA90Strc(pArg1, sub_00000001403C2910(pLocal3, pArg3));
    FreeBuffer(tLocal1);
    return pArg1;
}
