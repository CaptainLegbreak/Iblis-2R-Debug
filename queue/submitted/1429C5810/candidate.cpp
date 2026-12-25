// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001429595A0(void*, void*, ...);   // 0x00000001429595A0
float sub_0000000142959A60();   // 0x0000000142959A60
// iblis: differs its result is used here
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380
void sub_00000001429C4C00(void*, void*);   // 0x00000001429C4C00

// 0x00000001429C5810
void sub_00000001429C5810(int* pArg1, void* pArg2)
{
    if (!sub_00000001429595A0(pArg2, (void*)"%s (%d)", pArg2, *pArg1))
        return;
    for (int nLocal1 = 0; nLocal1 < *pArg1; ++nLocal1)
    {
        sub_00000001429974F0(*(void**)sub_00000001429C2380(pArg1, nLocal1));
        sub_00000001429C4C00(*(void**)sub_00000001429C2380(pArg1, nLocal1), (void*)"Window");
        sub_00000001429975D0();
    }
    sub_0000000142959A60();
}
