// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140F45540;
struct Object_140F45540_1;
struct Object_140F45540_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140F45540
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int _unk0x04;
};

void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50

// 0x0000000140F45540
void sub_0000000140F45540(void* pArg1)
{
    Object_140F45540 tLocal1;
    tLocal1.n00 = 238;
    tLocal1.n01 = 129;
    tLocal1.n02 = 190;
    tLocal1.n03 = 0;
    static void* s_n14A890FB0 = &((Object_140F45540_1*)strlen((const char*)(&tLocal1)))->n01;
    void* pLocal2 = sub_000000014033E540(pArg1, &tLocal1, nullptr);
    while (pLocal2 != (void*)-1)
    {
        sub_00000001403C2E50(pArg1, pLocal2, s_n14A890FB0);
        pLocal2 = sub_000000014033E540(pArg1, &tLocal1, nullptr);
    }
}
