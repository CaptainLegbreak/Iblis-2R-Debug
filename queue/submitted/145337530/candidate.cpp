// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145337530;
struct Object_145337530
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    long long n18;                          // 0x18
};

extern char g_0000000149CF4F00[];   // 0x0000000149CF4F00
extern char g_0000000149CF4F50[];   // 0x0000000149CF4F50
extern char g_0000000149CF4FB0[];   // 0x0000000149CF4FB0
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0

// 0x0000000145337530
int sub_0000000145337530(Object_145337530* pArg1)
{
    if (!pArg1)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF4F00);
        return -1;
    }
    if (pArg1->n10 == -1 || (pArg1->n10 ^ pArg1->n18) != 0x12345678)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF4F50, pArg1, pArg1->n10, pArg1->n18);
        return -1;
    }
    if (pArg1->p08)
    {
        sub_00000001453398B0((void*)0x1388, (char const*)g_0000000149CF4FB0, pArg1);
        return -1;
    }
    return (int)pArg1->n10;
}
