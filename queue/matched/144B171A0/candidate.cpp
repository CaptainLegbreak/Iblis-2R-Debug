// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B171A0;
struct Object_144B171A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xD7];
};

void sub_0000000144A39BC0(void*, int);   // 0x0000000144A39BC0
void sub_0000000144A39C40(void*, int);   // 0x0000000144A39C40
void sub_0000000144B17430(void*, void*);   // 0x0000000144B17430
void* sub_0000000144B17480(void*, int);   // 0x0000000144B17480
void sub_0000000144B17D00(void*);   // 0x0000000144B17D00

// 0x0000000144B171A0
void sub_0000000144B171A0(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_144B171A0 tLocal1;
    sub_0000000144B17480(&tLocal1, nArg2);
    sub_0000000144A39C40(&tLocal1.n08, nArg3);
    sub_0000000144A39BC0(&tLocal1.n08, nArg4);
    sub_0000000144B17430(pArg1, &tLocal1);
    sub_0000000144B17D00(&tLocal1);
}
