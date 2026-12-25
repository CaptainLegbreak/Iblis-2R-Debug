// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404637D0;
#pragma pack(push, 1)
struct Object_1404637D0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    char _unk0x07[0x1B];
};
#pragma pack(pop)

void sub_00000001405F82F0(void*);   // 0x00000001405F82F0
void sub_0000000140BE2490(int);   // 0x0000000140BE2490
int sub_0000000140BE2540();   // 0x0000000140BE2540
bool sub_000000014158FA10();   // 0x000000014158FA10

// 0x00000001404637D0
void sub_00000001404637D0(void* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000140BE2540();
    sub_0000000140BE2490(nArg2);
    if (sub_000000014158FA10() && nLocal1 != nArg2)
    {
        Object_1404637D0 tLocal2 = {};
        tLocal2.n00 = 90;
        tLocal2.n01 = (unsigned char)(nArg2 >= nLocal1 ? 22 : 23);
        tLocal2.n02 = 0;
        tLocal2.n03 = 0;
        sub_00000001405F82F0(&tLocal2);
    }
}
