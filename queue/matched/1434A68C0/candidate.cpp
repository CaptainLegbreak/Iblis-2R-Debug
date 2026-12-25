// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A68C0;
struct Object_1434A68C0
{
    char _unk0x00[0x50];
    void** p50;                             // 0x50
};

int sub_00000001434A8330(void*);   // 0x00000001434A8330

// 0x00000001434A68C0
int sub_00000001434A68C0(Object_1434A68C0* pArg1, int nArg2)
{
    return sub_00000001434A8330(&pArg1->p50[nArg2]);
}
