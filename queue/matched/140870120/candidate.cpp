// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014086F9E0(int, void*);   // 0x000000014086F9E0
void sub_0000000140870060(int, unsigned int, void*);   // 0x0000000140870060
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142953CB0(void*, void*, int, int, int);   // 0x0000000142953CB0
void sub_000000014295CC70();   // 0x000000014295CC70
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0

// 0x0000000140870120
void sub_0000000140870120(void* pArg1, int nArg2, void* pArg3)
{
    sub_00000001429974F0(pArg3);
    sub_000000014294E2D0((void*)"%s", pArg1);
    sub_000000014295CC70();
    int nLocal1;
    switch (nArg2)
    {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        nLocal1 = sub_000000014086F9E0(nArg2, pArg3);
        sub_0000000142953CB0((void*)"##editValue", &nLocal1, 1, 100, 0);
        sub_0000000140870060(nArg2, nLocal1, pArg3);
        break;
    case 7:
        sub_000000014294E2D0((void*)"%s", pArg3);
    }
    sub_000000014295CC70();
    sub_00000001429975D0();
}
