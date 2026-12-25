// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140924630;
struct Object_140924630_1;
struct Object_140924630_1
{
    char _unk0x00[0x10];
};
struct Object_140924630
{
    char _unk0x00[0x30C];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000140925410(unsigned char, void*);   // 0x0000000140925410
void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0

// 0x0000000140924630
void* sub_0000000140924630(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_140924630 tLocal1 = {};
    sub_0000000140940CE0(&tLocal1, (void*)"data\\global\\excel", sub_0000000140925410(nArg2, pArg3));
    Object_140924630_1 tLocal2;
    sub_00000001403353E0(pArg1, (void const*)(&tLocal1), (unsigned long long)sub_0000000140335370(&tLocal2));
    return pArg1;
}
