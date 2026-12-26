// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-k7m3).
struct Object_143CDCF20
{
    void* p00;
    unsigned char n08;
    unsigned char n09;
    char _pad0a[2];
    char n0c;
};
void* sub_000000014040EF10(void* pArg1, void** pArg2);   // 0x000000014040EF10
bool sub_0000000140C81F40(unsigned char nArg1);   // 0x0000000140C81F40
int sub_0000000143CD3C10(void* pArg1, void* pArg2);   // 0x0000000143CD3C10

// 0x0000000143CDCF20
unsigned long long sub_0000000143CDCF20(Object_143CDCF20* pArg1)
{
    short nLocal0;
    int nLocalSize;
    unsigned long long nLocal1 = (unsigned long long)sub_000000014040EF10(&nLocal0, (void**)&pArg1->p00);
    nLocal1 = (nLocal1 << 4) | sub_0000000140C81F40(pArg1->n08);
    nLocal1 = (nLocal1 << 1) | pArg1->n09;
    void* pLocal3 = &pArg1->n0c;
    nLocalSize = 8;
    nLocal1 = sub_0000000143CD3C10(pLocal3, &nLocalSize) | (nLocal1 << 4);
    return nLocal1;
}
