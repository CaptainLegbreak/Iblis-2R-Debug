// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444A5EC0;
struct Object_1444A5EC0
{
    char _unk0x00[0x6150];
    unsigned char n6150;                    // 0x6150
};

void sub_00000001443B9D00(void*, unsigned char, int, void*, void*);   // 0x00000001443B9D00
void sub_00000001444A6E30(void*, unsigned char, int);   // 0x00000001444A6E30
void sub_00000001444A88E0(int, int, int, int, unsigned char, unsigned char, void*);   // 0x00000001444A88E0

// 0x00000001444A5EC0
void sub_00000001444A5EC0(Object_1444A5EC0* pArg1, unsigned char nArg2)
{
    sub_00000001444A6E30(pArg1, nArg2, 0);
    sub_00000001443B9D00(&pArg1->n6150, nArg2, 0, (void*)sub_00000001444A88E0, pArg1);
}
