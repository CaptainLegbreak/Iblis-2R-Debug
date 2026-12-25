// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419EB7E0;
struct Object_1419EB7E0
{
    char _unk0x00[0x4024];
    unsigned char n4024;                    // 0x4024
};

void sub_00000001419EAE30(void*, int);   // 0x00000001419EAE30

// 0x00000001419EB7E0
void sub_00000001419EB7E0(Object_1419EB7E0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n4024;
    sub_00000001419EAE30(pLocal1, nArg2);
}
