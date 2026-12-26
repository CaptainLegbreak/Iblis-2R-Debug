// iblis: std:c++17


// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CDCF20;
struct Object_143CDCF20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                  // 0x0C
};

void* sub_000000014040EF10(void*, void**);   // 0x000000014040EF10
bool sub_0000000140C81F40(unsigned char);   // 0x0000000140C81F40
struct Flags_143CD3C10
{
    int sub_0000000143CD3C10(const int&);   // 0x0000000143CD3C10
    // iblis: differs a member
    int n00;
};

// 0x0000000143CDCF20
void* sub_0000000143CDCF20(Object_143CDCF20* pArg1)
{
    unsigned short nLocal2;
    void* pLocal1 = sub_000000014040EF10(&nLocal2, (void**)(&pArg1->n00));
    pLocal1 = (void*)((long long)pLocal1 << 4 | (unsigned long long)(unsigned int)sub_0000000140C81F40(pArg1->n08));
    pLocal1 = (void*)((long long)pLocal1 << 1 | (unsigned long long)(unsigned int)pArg1->n09);
    pLocal1 = (void*)((long long)pLocal1 << 4 | (long long)((Flags_143CD3C10*)&pArg1->n0C)->sub_0000000143CD3C10(8));
    return pLocal1;
}
