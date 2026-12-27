// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgLevelStrc;
struct D2DrlgStrc;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    void* p60;                          // 0x60
    char _unk0x68[0x10];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x1F];
    D2DrlgLevelStrc* p98;               // 0x98
    char _unk0xA0[0x128];
    void* ptDrlg;                       // 0x1C8
};

void sub_00000001409AD7B0(D2DrlgStrc*);   // 0x00000001409AD7B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409AD7F0(unsigned char, void*);   // 0x00000001409AD7F0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409ADB20(unsigned char, void*);   // 0x00000001409ADB20

// 0x00000001409AD530
void sub_00000001409AD530(unsigned char nArg1, D2DrlgLevelStrc* pArg2)
{
    if (!pArg2->p60 && !(pArg2->n58 & 0x100000))
    {
        void* pLocal1 = pArg2->p98->ptDrlg;
        sub_00000001409AD7F0(nArg1, pArg2);
        sub_00000001409AD7B0((D2DrlgStrc*)pLocal1);
    }
    if (pArg2->n78 > 1)
        sub_00000001409ADB20(nArg1, pArg2);
}
