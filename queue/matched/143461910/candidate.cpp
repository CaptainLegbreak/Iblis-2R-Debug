// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143461910;
struct Object_143461910
{
    char _unk0x00[0x148];
    void* p148;                             // 0x148
};

void* sub_0000000143417A80(void*, void*, unsigned char, char, void*);   // 0x0000000143417A80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143461910
void* sub_0000000143461910(Object_143461910* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143417A80(pArg2, pArg1->p148, 0, 1, pArg3);
    return pLocal1;
}
