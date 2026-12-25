// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC1E10;
struct Object_143FC1E10
{
    char _unk0x00[0x144];
};

void* sub_0000000143FC2540(void*, void*, void*);   // 0x0000000143FC2540

// 0x0000000143FC1E10
void* sub_0000000143FC1E10(Object_143FC1E10* pArg1, Object_143FC1E10* pArg2, void* pArg3, unsigned char nArg4)
{
    return sub_0000000143FC2540(pArg1, (void*)(pArg2 - pArg1), pArg3);
}
