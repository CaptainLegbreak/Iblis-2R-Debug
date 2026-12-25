// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BBF6D0;
struct Object_140BBF6D0
{
    char _unk0x00[0xF8];
};

void* sub_0000000140BC0230(void*);   // 0x0000000140BC0230

// 0x0000000140BBF6D0
void* sub_0000000140BBF6D0(Object_140BBF6D0* pArg1, void* pArg2)
{
    *pArg1 = *(Object_140BBF6D0*)sub_0000000140BC0230(pArg2);
    return pArg1;
}
