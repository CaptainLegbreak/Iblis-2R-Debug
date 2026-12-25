// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143259320;
struct Object_143259320
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char* p08;                     // 0x08
};

// 0x0000000143259320
int sub_0000000143259320(Object_143259320* pArg1, unsigned int nArg2)
{
    if (nArg2 >= pArg1->n00)
        return 0;
    return pArg1->p08[(int)nArg2 >> 3] & 128 >> (nArg2 & 7);
}
