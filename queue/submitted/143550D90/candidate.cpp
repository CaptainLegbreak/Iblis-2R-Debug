// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143550D90;
struct Object_143550D90_1;
struct Object_143550D90_1
{
    char _unk0x00[0xA10];
    unsigned char nA10;                     // 0xA10
};
struct Object_143550D90
{
    char _unk0x00[0x10];
    Object_143550D90_1* p10;                // 0x10
};

void* sub_000000014355ECF0(void*, int);   // 0x000000014355ECF0
void sub_000000014355F110(void*, void*);   // 0x000000014355F110

// 0x0000000143550D90
void sub_0000000143550D90(Object_143550D90* pArg1)
{
    sub_000000014355ECF0(pArg1, 0);
    sub_000000014355F110(&pArg1->p10->nA10, pArg1);
}
