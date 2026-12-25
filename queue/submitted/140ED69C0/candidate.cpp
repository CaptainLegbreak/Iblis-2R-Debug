// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ED69C0;
struct UNIT;
struct Object_140ED69C0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(void*, void*, int);   // 0x0000000140CC9980
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140ED69C0
void sub_0000000140ED69C0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED69C0** pArg3)
{
    Object_140ED69C0* pLocal1 = *pArg3;
    if (pLocal1->n44 < pArg1->dwGameFrame)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 15);
}
