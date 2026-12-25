// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_1412679C0;
struct Object_144F79BD0;
struct sljit_compiler;
struct Object_144F79BD0
{
    Compiler_1412679C0* p00;                // 0x00
    char _unk0x08[0x68];
    int n70;                                // 0x70
    int n74;                                // 0x74
};

int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990

// 0x0000000144F79BD0
void sub_0000000144F79BD0(Object_144F79BD0* pArg1)
{
    Compiler_1412679C0* pLocal1 = pArg1->p00;
    do
    {
    } while (0);
    sub_0000000144F6C990(pLocal1, 98, 1, 0, 13, 0, 64, 1);
    for (int nLocal2 = pArg1->n70; nLocal2 < pArg1->n74; nLocal2 = (int)((long long)nLocal2 + 8))
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, nLocal2, 1, 0);
    }
}
