// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436C4BF0;
struct Object_1436C4BF0_1;
struct Object_1436C4BF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
};
struct Object_1436C4BF0
{
    char _unk0x00[0x288];
    Object_1436C4BF0_1 at288[1];            // 0x288
};

int sub_00000001436860C0(void*, void*, int);   // 0x00000001436860C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436C4BF0
int sub_00000001436C4BF0(void* pArg1, Object_1436C4BF0* pArg2, int nArg3)
{
    if (pArg2->at288[nArg3].n00)
        return sub_00000001436860C0(pArg1, pArg2, nArg3);
}
