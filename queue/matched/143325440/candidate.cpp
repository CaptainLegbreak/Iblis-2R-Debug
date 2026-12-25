// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143325440;
struct Object_143325440
{
    char _unk0x00[0xD1];
    unsigned char nD1;                      // 0xD1
    unsigned char anD2[1];                  // 0xD2
};

// 0x0000000143325440
void sub_0000000143325440(Object_143325440** pArg1, unsigned char nArg2)
{
    (*pArg1)->anD2[(unsigned long long)(unsigned int)nArg2] = 1;
    (*pArg1)->nD1 = nArg2;
}
