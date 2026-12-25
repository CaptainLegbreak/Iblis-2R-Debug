// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EB7280;
struct Object_143EB7280
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};

// 0x0000000143EB7280
int sub_0000000143EB7280(Object_143EB7280* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < 512; ++nLocal1)
    {
        if (pArg1->n00 != (unsigned char)nArg2 || pArg1->n01 != *(unsigned char*)((char*)&nArg2 + 1) || pArg1->n02 != *(unsigned char*)((char*)&nArg2 + 2))
            return 1;
        ++pArg1;
    }
    return 0;
}
