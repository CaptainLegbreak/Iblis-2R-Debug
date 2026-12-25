// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Pool_1412635A0;
struct Pool_1412635A0
{
    int n00;                                // 0x00
    char _unk0x04[0x64];
    long long n68;                          // 0x68
};

extern unsigned char g_00000001493747C0[];   // 0x00000001493747C0
void* sub_0000000144F6E650(Pool_1412635A0*, unsigned long long);   // 0x0000000144F6E650

// 0x0000000144F719E0
int sub_0000000144F719E0(Pool_1412635A0* pArg1, int nArg2)
{
    do
    {
    } while (0);
    unsigned char* pLocal1 = (unsigned char*)sub_0000000144F6E650(pArg1, (nArg2 < 29 ? 3 : 6) + 1);
    do
    {
        if (!pLocal1)
            return pArg1->n00;
    } while (0);
    *pLocal1 = (unsigned char)(nArg2 < 29 ? 3 : 6);
    ++pLocal1;
    pArg1->n68 = (long long)(nArg2 < 29 ? 3 : 6) + pArg1->n68;
    if (nArg2 >= 29)
    {
        *pLocal1 = 76;
        ++pLocal1;
        *pLocal1 = 139;
        ++pLocal1;
        *pLocal1 = (unsigned char)(g_00000001493747C0[3] | 0xC0);
        ++pLocal1;
    }
    *pLocal1 = 72;
    ++pLocal1;
    *pLocal1 = 139;
    ++pLocal1;
    *pLocal1 = (unsigned char)(g_00000001493747C0[1] | 0xC8);
    ++pLocal1;
    return 0;
}
