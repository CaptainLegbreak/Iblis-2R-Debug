// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AD530;
struct Object_1409AD530_1;
struct Object_1409AD7B0;
struct Object_1409AD530_1
{
    char _unk0x00[0x1C8];
    void* p1C8;                             // 0x1C8
};
struct Object_1409AD530
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    char _unk0x68[0x10];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    Object_1409AD530_1* p98;                // 0x98
};

void sub_00000001409AD7B0(Object_1409AD7B0*);   // 0x00000001409AD7B0
void sub_00000001409AD7F0(unsigned char, void*);   // 0x00000001409AD7F0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409ADB20(unsigned char, void*);   // 0x00000001409ADB20

// 0x00000001409AD530
void sub_00000001409AD530(unsigned char nArg1, Object_1409AD530* pArg2)
{
    if (!pArg2->p60 && !(pArg2->n58 & 0x100000))
    {
        void* pLocal1 = pArg2->p98->p1C8;
        sub_00000001409AD7F0(nArg1, pArg2);
        sub_00000001409AD7B0((Object_1409AD7B0*)pLocal1);
    }
    if (pArg2->n78 > 1)
        sub_00000001409ADB20(nArg1, pArg2);
}
