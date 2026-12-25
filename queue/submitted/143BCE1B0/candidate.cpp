// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BCE1B0;
struct Object_143BCE1B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

void* sub_00000001456DF130(int, void*);   // 0x00000001456DF130

// 0x0000000143BCE1B0
void* sub_0000000143BCE1B0(unsigned int nArg1, Object_143BCE1B0* pArg2)
{
    if (nArg1 < 128)
    {
        pArg2->n00 = (unsigned char)nArg1;
        return &pArg2->n01;
    }
    else
        return sub_00000001456DF130(nArg1, pArg2);
}
