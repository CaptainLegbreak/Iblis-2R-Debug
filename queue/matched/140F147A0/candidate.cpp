// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F147A0;
struct Object_140F147A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int sub_0000000140E08BE0(void*, void*, unsigned short);   // 0x0000000140E08BE0

// 0x0000000140F147A0
unsigned char sub_0000000140F147A0(Object_140F147A0* pArg1, unsigned short nArg2, void* pArg3, void* pArg4)
{
    if (sub_00000001409A5180(sub_0000000140BC9360(pArg1->p08, pArg3), 1, 0) == 1)
        return 0;
    if ((short)nArg2 == 148 && !sub_0000000140E08BE0(pArg3, pArg1->p08, nArg2))
        return 1;
    return 0;
}
