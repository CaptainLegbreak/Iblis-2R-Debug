// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416B5BC0;
struct Object_1416B5BC0
{
    char _unk0x00[0x2A0];
    void* p2A0;                             // 0x2A0
};

void sub_00000001416007D0(void*, int, unsigned char, unsigned char);   // 0x00000001416007D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416B5BC0
void sub_00000001416B5BC0(Object_1416B5BC0* pArg1, int nArg2)
{
    if (pArg1->p2A0)
    {
        void* pLocal1 = pArg1->p2A0;
        sub_00000001416007D0(pLocal1, nArg2, 0, 1);
    }
}
