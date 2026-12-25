// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D9BB60;
struct Object_140D9BB60
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
    void* p18;                              // 0x18
    void* _unk0x20[1];
    int n28;                                // 0x28
    int _unk0x2C;
    int n30;                                // 0x30
    int _unk0x34;
    void* _unk0x38[1];
};

void sub_0000000140DA1980(void*, unsigned char, unsigned char);   // 0x0000000140DA1980
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140D9BB60
void sub_0000000140D9BB60(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    Object_140D9BB60 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.n08 = 3;
    tLocal1.n28 = nArg2;
    tLocal1.n30 = nArg3;
    tLocal1.p18 = pArg4;
    sub_0000000140DA1980(&tLocal1, 1, 0);
}
