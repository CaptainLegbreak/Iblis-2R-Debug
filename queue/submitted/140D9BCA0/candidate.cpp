// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D9BCA0;
struct Object_140D9BCA0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* _unk0x20[4];
};

void sub_0000000140DA1980(void*, unsigned char, unsigned char);   // 0x0000000140DA1980
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140D9BCA0
void sub_0000000140D9BCA0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D9BCA0 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.p10 = pArg3;
    tLocal1.p18 = pArg2;
    tLocal1.n08 = 2;
    sub_0000000140DA1980(&tLocal1, 1, 1);
}
