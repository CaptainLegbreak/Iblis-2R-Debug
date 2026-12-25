// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453C6BF0;
struct Object_1453C6BF0
{
    void* _unk0x00[2];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0

// 0x00000001453C6BF0
void* sub_00000001453C6BF0(void* pArg1, void* pArg2)
{
    Object_1453C6BF0 tLocal1;
    sub_00000001403353E0(pArg2, (void const*)"classic.protocol.ErrorInfo", (unsigned long long)sub_0000000140335370(&tLocal1));
    return pArg2;
}
