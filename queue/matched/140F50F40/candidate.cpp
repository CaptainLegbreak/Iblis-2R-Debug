// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F50F40;
struct Object_140F50F40
{
    char _unk0x00[0xB0E];
    unsigned char nB0E;                     // 0xB0E
};

void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F50F40
void* sub_0000000140F50F40(Object_140F50F40** pArg1, void* pArg2, void* pArg3)
{
    (*pArg1)->nB0E = 1;
    sub_00000001403E76A0(pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
