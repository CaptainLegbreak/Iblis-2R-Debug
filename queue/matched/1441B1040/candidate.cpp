// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B1040;
struct Object_1441B1040
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};

// 0x00000001441B1040
void sub_00000001441B1040(Object_1441B1040* pArg1, unsigned short** pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n08; ++nLocal1)
    {
        pArg1->p00[(unsigned long long)nLocal1] ^= (*pArg2)[(unsigned long long)nLocal1];
    }
}
