// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC7CA0;
struct Object_140FC7CA0
{
    char _unk0x00[0x20038];
    int n20038;                             // 0x20038
    char _unk0x2003C[0x203A4];
    unsigned char n403E0;                   // 0x403E0
};

bool sub_0000000140FC89F0(void*, int);   // 0x0000000140FC89F0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143C6A1A0(unsigned short);   // 0x0000000143C6A1A0

// 0x0000000140FC7CA0
bool sub_0000000140FC7CA0(Object_140FC7CA0* pArg1, unsigned short nArg2)
{
    if (sub_0000000140FC89F0(pArg1, 2) || !pArg1->n403E0 && pArg1->n20038 == 2)
        return sub_0000000143C6A1A0(nArg2);
}
