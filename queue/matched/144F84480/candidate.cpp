// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_1412679C0;
struct Object_144F84480;
struct sljit_compiler;
struct Object_144F84480
{
    Compiler_1412679C0* p00;                // 0x00
    char _unk0x08[0x1A4];
    int n1AC;                               // 0x1AC
};

int sub_0000000144F6BA10(void*, int, void*);   // 0x0000000144F6BA10
int sub_0000000144F6BC30(void*, int, void*);   // 0x0000000144F6BC30
int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
int sub_0000000144F6D7E0(sljit_compiler*, int, int, long long, int);   // 0x0000000144F6D7E0

// 0x0000000144F84480
int sub_0000000144F84480(Object_144F84480* pArg1)
{
    Compiler_1412679C0* pLocal1 = pArg1->p00;
    sub_0000000144F6BA10(pLocal1, 5, nullptr);
    sub_0000000144F6C990(pLocal1, 610, 0, 0, 1, 0, 64, 9);
    sub_0000000144F6D7E0((sljit_compiler*)pLocal1, 32, 3, 0, 0);
    sub_0000000144F6C990(pLocal1, 610, 0, 0, 1, 0, 64, 32);
    sub_0000000144F6D7E0((sljit_compiler*)pLocal1, 102, 3, 0, 0);
    sub_0000000144F6C990(pLocal1, 610, 0, 0, 1, 0, 64, 160);
    if (pArg1->n1AC != 0)
    {
        sub_0000000144F6D7E0((sljit_compiler*)pLocal1, 102, 3, 0, 0);
        sub_0000000144F6C990(pLocal1, 610, 0, 0, 1, 0, 64, 0x1680);
        sub_0000000144F6D7E0((sljit_compiler*)pLocal1, 102, 3, 0, 0);
        sub_0000000144F6C990(pLocal1, 610, 0, 0, 1, 0, 64, 0x180E);
        sub_0000000144F6D7E0((sljit_compiler*)pLocal1, 102, 3, 0, 0);
        sub_0000000144F6C990(pLocal1, 98, 1, 0, 1, 0, 64, 0x2000);
        sub_0000000144F6C990(pLocal1, 0x1462, 0, 0, 1, 0, 64, 10);
        sub_0000000144F6D7E0((sljit_compiler*)pLocal1, 102, 3, 0, 5);
        sub_0000000144F6C990(pLocal1, 610, 0, 0, 1, 0, 64, 47);
        sub_0000000144F6D7E0((sljit_compiler*)pLocal1, 102, 3, 0, 0);
        sub_0000000144F6C990(pLocal1, 610, 0, 0, 1, 0, 64, 95);
        sub_0000000144F6D7E0((sljit_compiler*)pLocal1, 102, 3, 0, 0);
        sub_0000000144F6C990(pLocal1, 610, 0, 0, 1, 0, 64, 0x1000);
    }
    sub_0000000144F6D7E0((sljit_compiler*)pLocal1, 614, 3, 0, 0);
    return sub_0000000144F6BC30(pLocal1, 5, nullptr);
}
