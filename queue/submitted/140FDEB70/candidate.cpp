// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE09C0_Arg2;
struct Object_140FE7CE0;
struct Object_140FE09C0_Arg2
{
    char _unk0x00[0x10];
};

extern unsigned char g_0000000145D9F68E;   // 0x0000000145D9F68E
void sub_0000000140FCFB60(void*, void*, void*, void*);   // 0x0000000140FCFB60
void sub_0000000140FD0440(void*, void*, void*, void*);   // 0x0000000140FD0440
void sub_0000000140FD1680(void*, void*, void*, void*);   // 0x0000000140FD1680
void sub_0000000140FD1D30(void*, void*, void*, void*);   // 0x0000000140FD1D30
void sub_0000000140FD2E10(void*, void*, void*, void*);   // 0x0000000140FD2E10
void sub_0000000140FD3E90(void*, void*, void*, void*);   // 0x0000000140FD3E90
void sub_0000000140FDADF0(void*, void*, void*, void*);   // 0x0000000140FDADF0
void sub_0000000140FDB5B0(void*, void*, void*, void*);   // 0x0000000140FDB5B0
void sub_0000000140FDBD00(void*, void*, void*, void*);   // 0x0000000140FDBD00
bool sub_0000000140FE09C0(void*, Object_140FE09C0_Arg2);   // 0x0000000140FE09C0
void* sub_0000000140FE7CE0(Object_140FE7CE0*, unsigned char);   // 0x0000000140FE7CE0

// 0x0000000140FDEB70
void* sub_0000000140FDEB70(void* pArg1, Object_140FE7CE0* pArg2, void* pArg3, void* pArg4)
{
    switch (sub_0000000140FE09C0(pArg1, *(Object_140FE09C0_Arg2*)pArg3))
    {
    case 43:
        sub_0000000140FDADF0(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 44:
        sub_0000000140FDB5B0(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 21:
        sub_0000000140FD0440(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 108:
        sub_0000000140FD2E10(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 96:
        sub_0000000140FD1D30(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 34:
        sub_0000000140FD1680(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 32:
        sub_0000000140FDBD00(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 78:
        sub_0000000140FD3E90(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    case 97:
        sub_0000000140FCFB60(pArg1, pArg2, pArg3, pArg4);
        return pArg2;
    }
    sub_0000000140FE7CE0(pArg2, g_0000000145D9F68E);
    return pArg2;
}
