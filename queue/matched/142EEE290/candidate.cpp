// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EEE290;
struct Object_142EEE290
{
    void* _unk0x00[2];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0

// 0x0000000142EEE290
void* sub_0000000142EEE290(void* pArg1)
{
    Object_142EEE290 tLocal1;
    sub_00000001403353E0(pArg1, (void const*)"name,description,depth,max total frame time (ms),max total instance count, max avg frame time (ms),max avg instance count", (unsigned long long)sub_0000000140335370(&tLocal1));
    return pArg1;
}
