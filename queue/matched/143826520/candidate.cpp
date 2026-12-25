// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143826520;
struct Object_143826520_1;
struct Object_143826520_1
{
    char _unk0x00[0x40];
};
struct Object_143826520
{
    char _unk0x00[0x210];
};

int sub_0000000143AE77D0(void*, void*, void*);   // 0x0000000143AE77D0
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x0000000143826520
void* sub_0000000143826520(void* pArg1, void* pArg2)
{
    Object_143826520 tLocal1;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg1, -1, &tLocal1, 260))
        return nullptr;
    Object_143826520_1 tLocal2;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg2, -1, &tLocal2, 32))
        return nullptr;
    void* pLocal3;
    if (sub_0000000143AE77D0(&pLocal3, &tLocal1, &tLocal2))
        pLocal3 = nullptr;
    return pLocal3;
}
