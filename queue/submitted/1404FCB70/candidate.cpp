// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404FCB70;
struct Object_1404FCB70
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_00000001403ACAB0(int, unsigned char, void*);   // 0x00000001403ACAB0

// 0x00000001404FCB70
void sub_00000001404FCB70(Object_1404FCB70* pArg1)
{
    Object_1404FCB70* pLocal1 = pArg1;
    unsigned char nLocal2 = pLocal1->n01;
    sub_00000001403ACAB0(sub_0000000140367E00(), nLocal2, (void*)0xFFFFFFFF);
}
