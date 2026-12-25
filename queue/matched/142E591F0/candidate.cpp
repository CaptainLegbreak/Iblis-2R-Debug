// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E591F0;
struct Object_142E591F0
{
    char _unk0x00[0x10];
};

int sub_0000000142E2D9D0(void*);   // 0x0000000142E2D9D0
void* sub_0000000142E2E340(void*);   // 0x0000000142E2E340

// 0x0000000142E591F0
void* sub_0000000142E591F0(void* pArg1)
{
    Object_142E591F0* pLocal1 = (Object_142E591F0*)sub_0000000142E2E340(pArg1);
    return &pLocal1[(unsigned long long)(unsigned int)sub_0000000142E2D9D0(pArg1)];
}
