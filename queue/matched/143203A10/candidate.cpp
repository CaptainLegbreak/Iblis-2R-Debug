// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_143203A10;
struct Object_143203A10
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
};

extern Object_143203A10 g_0000000148176540;   // 0x0000000148176540
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x0000000143203A10
int sub_0000000143203A10(void* pArg1, void* pArg2)
{
    if (!pArg2)
        return 20;
    if (!pArg1)
        return 6;
    if (((Object_143203A10*)pArg2)->n20 & 1)
    {
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pArg1, ((Object_143203A10*)pArg2)->p08);
            ((Object_143203A10*)pArg2)->p08 = nullptr;
        } while (0);
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pArg1, ((Object_143203A10*)pArg2)->p10);
            ((Object_143203A10*)pArg2)->p10 = nullptr;
        } while (0);
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pArg1, ((Object_143203A10*)pArg2)->p18);
            ((Object_143203A10*)pArg2)->p18 = nullptr;
        } while (0);
    }
    *(Object_143203A10*)pArg2 = g_0000000148176540;
    return 0;
}
