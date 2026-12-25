// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DDCFA0;
struct UNIT;
struct Object_140DDCFA0
{
    char _unk0x00[0x90];
};

void sub_0000000140AF6500(void*, void*, void*, void*, int, unsigned char, unsigned char);   // 0x0000000140AF6500
void sub_0000000140AF76A0(void*, void*, void*, int);   // 0x0000000140AF76A0
void sub_0000000140BE2AE0(void*, int);   // 0x0000000140BE2AE0
void sub_0000000140BE2D50(UNIT*, int);   // 0x0000000140BE2D50

// 0x0000000140DDCFA0
void sub_0000000140DDCFA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned char nArg6, unsigned char nArg7)
{
    sub_0000000140BE2AE0(pArg3, 0);
    Object_140DDCFA0 tLocal1;
    sub_0000000140AF6500(&tLocal1, pArg3, pArg4, pArg2, nArg5, nArg6, nArg7);
    sub_0000000140AF76A0(pArg3, pArg2, &tLocal1, nArg5);
    sub_0000000140BE2D50((UNIT*)pArg3, 0);
}
