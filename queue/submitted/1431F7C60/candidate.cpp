// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F7C60;
struct Object_1431F7C60
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void sub_00000001431EFEF0(void*, int);   // 0x00000001431EFEF0

// 0x00000001431F7C60
void sub_00000001431F7C60(Object_1431F7C60* pArg1, void* pArg2, int nArg3)
{
    sub_00000001431EFEF0(pArg2, pArg1->n08);
}
