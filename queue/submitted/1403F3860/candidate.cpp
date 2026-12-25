// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403F3860;
struct Object_1403F3860
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern int g_0000000149D35D80;   // 0x0000000149D35D80
extern int g_0000000149D35D84;   // 0x0000000149D35D84
void sub_0000000141001F30(void*, unsigned char);   // 0x0000000141001F30

// 0x00000001403F3860
void sub_00000001403F3860(int nArg1, int nArg2, unsigned char nArg3)
{
    Object_1403F3860 tLocal1;
    tLocal1.n00 = nArg1 - g_0000000149D35D80 - 16;
    tLocal1.n08 = nArg1 - g_0000000149D35D80 + 16;
    tLocal1.n04 = nArg2 - g_0000000149D35D84;
    tLocal1.n0C = nArg2 - g_0000000149D35D84 + 16;
    sub_0000000141001F30(&tLocal1, nArg3);
}
