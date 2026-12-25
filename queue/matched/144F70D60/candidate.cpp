// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
struct Object_144F70D60;
struct Pool_1412635A0;
struct Object_144F70D60
{
    char _unk0x00[0xA];
};
struct Compiler_141263C50
{
    int nError;                             // 0x00
    char _unk0x04[0x64];
    Object_144F70D60* nSize;                // 0x68
};

extern unsigned char g_00000001493747A8[];   // 0x00000001493747A8
void* sub_0000000144F6E650(Pool_1412635A0*, unsigned long long);   // 0x0000000144F6E650
void* sub_0000000144F6EBB0(void*, void*);   // 0x0000000144F6EBB0

// 0x0000000144F70D60
int sub_0000000144F70D60(Compiler_141263C50* pArg1, int nArg2, long long nArg3)
{
    unsigned char* pLocal1 = (unsigned char*)sub_0000000144F6E650((Pool_1412635A0*)pArg1, 11);
    do
    {
        if (!pLocal1)
            return pArg1->nError;
    } while (0);
    *pLocal1 = 10;
    ++pLocal1;
    ++pArg1->nSize;
    *pLocal1 = (unsigned char)((g_00000001493747A8[nArg2] <= 7 ? 0 : 65) | 0x48);
    ++pLocal1;
    *pLocal1 = (unsigned char)((g_00000001493747A8[nArg2] & 7) + 184);
    ++pLocal1;
    sub_0000000144F6EBB0(pLocal1, (void*)nArg3);
    return 0;
}
