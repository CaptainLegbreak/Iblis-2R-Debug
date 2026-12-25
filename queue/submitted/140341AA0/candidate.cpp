// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140341AA0;
struct Object_1403423B0;
struct Object_140341AA0
{
    char _unk0x00[0x308];
    int n308;                               // 0x308
};

void sub_00000001403423B0(Object_1403423B0*);   // 0x00000001403423B0

// 0x0000000140341AA0
void sub_0000000140341AA0(Object_140341AA0* pArg1)
{
    pArg1->n308 = 0;
    sub_00000001403423B0((Object_1403423B0*)pArg1);
}
