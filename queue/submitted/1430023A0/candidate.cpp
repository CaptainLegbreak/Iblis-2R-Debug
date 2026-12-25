// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430023A0;
struct Object_1430023A0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
};

void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void* sub_0000000143002550(void*, void*, unsigned char);   // 0x0000000143002550
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001430023A0
void sub_00000001430023A0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = 1;
    Object_1430023A0* pLocal2 = (Object_1430023A0*)sub_0000000143002550(pArg1, pArg2, 1);
    if (pLocal2 && pLocal2->nA0 != nArg3)
    {
        pLocal2->nC0 = 0;
        sub_000000014059C2D0(&pLocal2->nA8);
        pLocal2->nA0 = nArg3;
    }
}
