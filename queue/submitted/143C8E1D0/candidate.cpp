// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8E1D0;
struct Object_143C8E1D0_1;
struct Object_143C8E1D0_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143C8E1D0
{
    char _unk0x00[0x2878];
    Object_143C8E1D0_1* p2878;              // 0x2878
};

void sub_0000000143D1FAD0(void*);   // 0x0000000143D1FAD0

// 0x0000000143C8E1D0
void sub_0000000143C8E1D0(Object_143C8E1D0* pArg1)
{
    if (pArg1->p2878)
        sub_0000000143D1FAD0(&pArg1->p2878->nF0);
}
