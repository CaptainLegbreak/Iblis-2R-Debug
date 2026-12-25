// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F99490;
struct Object_140F99490
{
    char _unk0x00[0x178];
    void* p178;                             // 0x178
};

void sub_00000001416007D0(void*, int, unsigned char, unsigned char);   // 0x00000001416007D0

// 0x0000000140F99490
void sub_0000000140F99490(Object_140F99490* pArg1)
{
    void* pLocal1 = pArg1->p178;
    sub_00000001416007D0(pLocal1, 0, 1, 1);
}
