// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001404218D0(int);   // 0x00000001404218D0
void sub_0000000140539E60(int);   // 0x0000000140539E60
void DebugTrace(char const*, ...);   // 0x0000000141962F20
unsigned long long sub_0000000143705E30();   // 0x0000000143705E30
void sub_0000000143E925F0(int, int);   // 0x0000000143E925F0
void sub_0000000143EA7490(int, int);   // 0x0000000143EA7490

// 0x000000014046D3C0
void sub_000000014046D3C0(int nArg1)
{
    long long nLocal1 = (long long)((char*)sub_0000000143705E30() - 11534336);
    long long nLocal2 = nLocal1;
    unsigned int nLocal3 = (int)((unsigned long long)(nLocal1 * 10) / 100 > 0xFFFFFFFF ? (void*)0xFFFFFFFF : (void*)((unsigned long long)(nLocal1 * 10) / 100));
    nLocal3 = (nLocal3 > 0x300000 ? nLocal3 : 0x300000) < 0x500000 ? nLocal3 > 0x300000 ? nLocal3 : 0x300000 : 0x500000;
    sub_00000001404218D0(nLocal3);
    nLocal2 = nLocal2 - (unsigned long long)nLocal3;
    unsigned int nLocal4 = 0x600000;
    if (nArg1 != 0)
    {
        nLocal2 = nLocal2 - (unsigned long long)nLocal4;
        sub_0000000143EA7490(nLocal4, 0xA00000);
    }
    nLocal2 -= 2097152;
    DebugTrace((char const*)"Sound Cache Size: %uMB", nLocal3 / 0x100000);
    DebugTrace((char const*)"Tile Cache Size: %uMB", nLocal4 / 0x100000);
    DebugTrace((char const*)"Sprite Cache Size: %uMB", 128);
    sub_0000000143E925F0(0x8000000, 0x100000);
    sub_0000000140539E60(0x200000);
}
