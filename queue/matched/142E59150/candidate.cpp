// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E59150;
struct Object_142E59150
{
    char _unk0x00[0x68];
};

int sub_0000000142E2D9B0(void*);   // 0x0000000142E2D9B0
void* sub_0000000142E2E300(void*);   // 0x0000000142E2E300

// 0x0000000142E59150
void* sub_0000000142E59150(void* pArg1)
{
    Object_142E59150* pLocal1 = (Object_142E59150*)sub_0000000142E2E300(pArg1);
    return &pLocal1[(unsigned long long)(unsigned int)sub_0000000142E2D9B0(pArg1)];
}
