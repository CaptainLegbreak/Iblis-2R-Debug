// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149AEA9F0[];   // 0x0000000149AEA9F0
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
int sub_0000000143718370(int);   // 0x0000000143718370
int sub_00000001437183B0(int);   // 0x00000001437183B0
int sub_00000001437183F0(void*);   // 0x00000001437183F0

// 0x0000000143719A20
int sub_0000000143719A20()
{
    int nLocal1 = 0;
    nLocal1 += sub_00000001437183B0(0) == -1 ? 0 : 1;
    nLocal1 += sub_0000000143718370(0) == -1 ? 0 : 2;
    nLocal1 += !sub_00000001437183B0(1) ? 0 : 4;
    nLocal1 += !sub_0000000143718370(1) ? 0 : 8;
    nLocal1 += sub_00000001437183B0(0x80000000) == 31 ? 0 : 16;
    nLocal1 += sub_00000001437183B0(0x80008000) == 15 ? 0 : 32;
    nLocal1 += sub_0000000143718370(0x80000008) == 31 ? 0 : 64;
    nLocal1 += sub_0000000143718370(0x7FFFFFFF) == 30 ? 0 : 128;
    nLocal1 += sub_00000001437183F0((void*)0x80000000) == 31 ? 0 : 256;
    nLocal1 += sub_00000001437183F0((void*)0x100000000) == 32 ? 0 : 512;
    nLocal1 += sub_00000001437183F0((void*)-1) == 63 ? 0 : 0x400;
    if (nLocal1 != 0)
        sub_00000001417D5050(g_0000000149AEA9F0, nLocal1);
    return nLocal1;
}
