// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B17240;
struct Object_144B17240
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xD7];
};

void sub_0000000144A39BC0(void*, int);   // 0x0000000144A39BC0
void sub_0000000144B17430(void*, void*);   // 0x0000000144B17430
void* sub_0000000144B174D0(void*, int, void*, void*);   // 0x0000000144B174D0
void sub_0000000144B17D00(void*);   // 0x0000000144B17D00

// 0x0000000144B17240
void sub_0000000144B17240(void* pArg1, int nArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_144B17240 tLocal1;
    sub_0000000144B174D0(&tLocal1, nArg2, pArg3, pArg4);
    sub_0000000144A39BC0(&tLocal1.n08, nArg5);
    sub_0000000144B17430(pArg1, &tLocal1);
    sub_0000000144B17D00(&tLocal1);
}
