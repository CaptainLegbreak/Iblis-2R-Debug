// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DCDE60;
struct Object_143DCDE60
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

void sub_0000000143DCDD70(void*);   // 0x0000000143DCDD70

// 0x0000000143DCDE60
void sub_0000000143DCDE60(Object_143DCDE60* pArg1, void* pArg2)
{
    sub_0000000143DCDD70(pArg1);
    pArg1->p48 = pArg2;
}
