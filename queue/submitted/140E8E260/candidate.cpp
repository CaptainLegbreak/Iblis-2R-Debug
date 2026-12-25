// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E8E260;
struct Object_140E8E260
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};

void sub_00000001409F5480(void*, int);   // 0x00000001409F5480
int sub_0000000140A3ED30(void*, int, int);   // 0x0000000140A3ED30

// 0x0000000140E8E260
void sub_0000000140E8E260(Object_140E8E260** pArg1, unsigned int* pArg2, int nArg3)
{
    int nLocal1 = sub_0000000140A3ED30((*pArg1)->p18, 0, nArg3);
    sub_00000001409F5480((*pArg1)->p08, pArg2[nLocal1] >> 24 | pArg2[nLocal1] >> 8 & 0xFF00 | pArg2[nLocal1] << 8 & 0xFF0000 | pArg2[nLocal1] << 24 & 0xFF000000);
}
