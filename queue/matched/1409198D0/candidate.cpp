// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2StatListStrc
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x10];
    int n1C;                                // 0x1C
};

int sub_0000000140914AB0(unsigned char, void*, int, unsigned short);   // 0x0000000140914AB0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140917E30(int, int);   // 0x0000000140917E30

// 0x00000001409198D0
void sub_00000001409198D0(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, int nArg4, unsigned short nArg5)
{
    D2StatListStrc* pLocal1 = pArg2;
    if (pArg2->n1C & 0x80000000 && sub_0000000140917E30(nArg3, pLocal1->n08) && sub_0000000140914AB0(nArg1, pArg2, nArg3, nArg5) > nArg4)
        return;
    sub_0000000140914E60(nArg1, pArg2, nArg3, nArg4, nArg5);
}
