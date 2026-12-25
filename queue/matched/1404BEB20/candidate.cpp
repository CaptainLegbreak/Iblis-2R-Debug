// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404BEB20;
struct Object_1404BEB20
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};

extern Object_1404BEB20* g_0000000149D5F810;   // 0x0000000149D5F810
void sub_00000001404BEA40(int, unsigned char);   // 0x00000001404BEA40

// 0x00000001404BEB20
bool sub_00000001404BEB20(unsigned char nArg1)
{
    sub_00000001404BEA40(g_0000000149D5F810->n14, 1);
    return true;
}
