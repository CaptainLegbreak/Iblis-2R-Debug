// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B1970;
struct Object_1441B1970
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};

// 0x00000001441B1970
unsigned short sub_00000001441B1970(void* pArg1, unsigned short nArg2)
{
    unsigned int nLocal1 = ((Object_1441B1970*)pArg1)->n08;
    int nLocal2 = 0;
    while (nLocal1-- != 0)
    {
        unsigned int nLocal3 = nLocal2 << 16 | ((Object_1441B1970*)pArg1)->p00[(unsigned long long)nLocal1];
        ((Object_1441B1970*)pArg1)->p00[(unsigned long long)nLocal1] = (unsigned short)(nLocal3 / nArg2);
        nLocal2 = nLocal3 % nArg2;
    }
    return (unsigned short)nLocal2;
}
