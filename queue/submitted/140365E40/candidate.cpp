// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140365E40;
struct Object_140365E40_1;
struct Object_140365E40_1
{
    char _unk0x00[0x110];
};
struct Object_140365E40
{
    char _unk0x00[0x110];
};

int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void sub_00000001416D3B80(void*, void*);   // 0x00000001416D3B80

// 0x0000000140365E40
void sub_0000000140365E40(void* pArg1)
{
    Object_140365E40 tLocal1;
    sub_0000000140367BA0(&tLocal1, (void*)"%s\\Palette\\Loading\\pal.dat", "data\\global");
    Object_140365E40_1 tLocal2;
    sub_0000000140367BA0(&tLocal2, (void*)"%s\\Palette\\Loading\\pal.pl2", "data\\global");
    sub_00000001416D3B80(&tLocal1, &tLocal2);
}
