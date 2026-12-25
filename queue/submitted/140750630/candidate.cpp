// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140750630;
struct Object_140750630
{
    char _unk0x00[0x100];
};

void* sub_0000000140750600(unsigned short, void*);   // 0x0000000140750600
void* sub_00000001437777D0(void*, void*, unsigned short);   // 0x00000001437777D0
void* sub_0000000143777F70(void*, void*, void*, void*);   // 0x0000000143777F70
// iblis: differs its result is used here

// 0x0000000140750630
void sub_0000000140750630(void* pArg1, void* pArg2, unsigned short nArg3)
{
    Object_140750630 tLocal1;
    sub_00000001437777D0(&tLocal1, (void*)256, nArg3);
    sub_0000000143777F70(pArg1, pArg2, &tLocal1, sub_0000000140750600(nArg3, (void*)"{?}"));
}
