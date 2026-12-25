// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F9750;
struct Object_1431F9750
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[1];
    void* p20;                              // 0x20
    void* _unk0x28[3];
};

int sub_00000001432058D0(void*, void*, int, void*, unsigned char);   // 0x00000001432058D0

// 0x00000001431F9750
int sub_00000001431F9750(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    if (!pArg2)
        return 6;
    Object_1431F9750 tLocal1;
    tLocal1.n00 = 1;
    tLocal1.p08 = pArg2;
    tLocal1.n10 = nArg3;
    tLocal1.p20 = nullptr;
    return sub_00000001432058D0(pArg1, &tLocal1, nArg4, pArg5, 1);
}
