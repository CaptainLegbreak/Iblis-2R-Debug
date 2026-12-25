// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590800;
struct Object_140590800
{
    char _unk0x00;
    unsigned char n01;                      // 0x01
    short _unk0x02;
    int _unk0x04;
};

void* sub_000000014058E380(void*, unsigned char, void*, void*);   // 0x000000014058E380
void sub_00000001405919A0(void*);   // 0x00000001405919A0

// 0x0000000140590800
void* sub_0000000140590800(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_140590800 tLocal2;
    sub_000000014058E380(pLocal1, tLocal2.n01, pArg2, &tLocal2);
    sub_00000001405919A0(pArg1);
    return pArg1;
}
