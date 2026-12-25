// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_1412679C0;
struct Object_144F797A0;
struct sljit_compiler;
struct Object_144F797A0
{
    Compiler_1412679C0* p00;                // 0x00
    char _unk0x08[0x150];
    unsigned char n158;                     // 0x158
};

int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
void* sub_0000000144F6D1C0(sljit_compiler*, int);   // 0x0000000144F6D1C0
void add_jump(void*, void*, void*);   // 0x0000000144F79550
// iblis: differs the function keeps 3 parameters

// 0x0000000144F797A0
void sub_0000000144F797A0(Object_144F797A0* pArg1)
{
    Compiler_1412679C0* pLocal1 = pArg1->p00;
    sub_0000000144F6C990(pLocal1, 610, 10, 0, 10, 0, 64, 1);
    add_jump(pLocal1, &pArg1->n158, sub_0000000144F6D1C0((sljit_compiler*)pLocal1, 0));
}
