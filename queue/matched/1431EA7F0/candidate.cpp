// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EA7F0;
struct Object_1431EA7F0
{
    char _unk0x00[0x3D0];
    unsigned char n3D0;                     // 0x3D0
};

void sub_00000001431F69D0(void*, void*);   // 0x00000001431F69D0

// 0x00000001431EA7F0
void sub_00000001431EA7F0(Object_1431EA7F0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n3D0;
    sub_00000001431F69D0(pLocal1, pArg2);
}
