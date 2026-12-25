// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AFEC60;
struct Object_142AFEC60
{
    char _unk0x00[0x150];
};

void* sub_0000000142AFC100(void*);   // 0x0000000142AFC100
void* sub_0000000142AFFEF0(void*, void*);   // 0x0000000142AFFEF0
float sub_0000000142B00610(void*);   // 0x0000000142B00610
void* sub_0000000142B00910(void*, void*);   // 0x0000000142B00910

// 0x0000000142AFEC60
void sub_0000000142AFEC60(void* pArg1, void* pArg2)
{
    Object_142AFEC60 tLocal1;
    sub_0000000142AFFEF0(&tLocal1, sub_0000000142AFC100(pArg1));
    sub_0000000142B00910(pArg1, sub_0000000142AFC100(pArg2));
    sub_0000000142B00910(pArg2, sub_0000000142AFC100(&tLocal1));
    sub_0000000142B00610(&tLocal1);
}
