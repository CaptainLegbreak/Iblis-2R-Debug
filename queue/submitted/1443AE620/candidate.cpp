// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443AE620;
struct Object_1443AE620_1;
struct Object_1443AE620
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0xC];
    int n24;                            // 0x24
    char _unk0x28[0x3C];
    unsigned int n64;                   // 0x64
};
struct Object_1443AE620_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001443AE620
void sub_00000001443AE620(Object_1443AE620* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned int nLocal1 = pArg1->n64;
    int nLocal2 = pArg1->n10;
    int nLocal3 = 16;
    int nLocal4 = pArg1->n00;
    void* pLocal5 = pArg2;
    Object_1443AE620_1* pLocal6 = (Object_1443AE620_1*)((char*)pLocal5 + nLocal4 + -1);
    void* pLocal7 = (char*)pLocal5 - (unsigned long long)nLocal1;
    unsigned long long nLocal8 = (unsigned long long)(&pLocal6->n01);
    int nLocal9 = 0;
    for (; nLocal9 < nLocal3; ++nLocal9)
    {
        memset(pLocal7, ((unsigned char*)pLocal5)[0], (unsigned long long)nLocal1);
        memset((void*)nLocal8, ((unsigned char*)pLocal6)[0], (unsigned long long)nLocal1);
        pLocal5 = &((char*)pLocal5)[nLocal2];
        pLocal6 = (Object_1443AE620_1*)(&((char*)pLocal6)[nLocal2]);
        pLocal7 = &((char*)pLocal7)[nLocal2];
        nLocal8 += (long long)nLocal2;
    }
    nLocal2 = pArg1->n24;
    nLocal3 = 8;
    nLocal4 = pArg1->n14;
    nLocal1 = nLocal1 / 2;
    pLocal5 = pArg3;
    pLocal6 = (Object_1443AE620_1*)((char*)pLocal5 + nLocal4 + -1);
    pLocal7 = (char*)pLocal5 - (unsigned long long)nLocal1;
    nLocal8 = (unsigned long long)(&pLocal6->n01);
    nLocal9 = 0;
    for (; nLocal9 < nLocal3; ++nLocal9)
    {
        memset(pLocal7, ((unsigned char*)pLocal5)[0], (unsigned long long)nLocal1);
        memset((void*)nLocal8, ((unsigned char*)pLocal6)[0], (unsigned long long)nLocal1);
        pLocal5 = &((char*)pLocal5)[nLocal2];
        pLocal6 = (Object_1443AE620_1*)(&((char*)pLocal6)[nLocal2]);
        pLocal7 = &((char*)pLocal7)[nLocal2];
        nLocal8 += (long long)nLocal2;
    }
    pLocal5 = pArg4;
    pLocal6 = (Object_1443AE620_1*)((char*)pLocal5 + nLocal4 + -1);
    pLocal7 = (char*)pLocal5 - (unsigned long long)nLocal1;
    nLocal8 = (unsigned long long)(&pLocal6->n01);
    nLocal9 = 0;
    for (; nLocal9 < nLocal3; ++nLocal9)
    {
        memset(pLocal7, ((unsigned char*)pLocal5)[0], (unsigned long long)nLocal1);
        memset((void*)nLocal8, ((unsigned char*)pLocal6)[0], (unsigned long long)nLocal1);
        pLocal5 = &((char*)pLocal5)[nLocal2];
        pLocal6 = (Object_1443AE620_1*)(&((char*)pLocal6)[nLocal2]);
        pLocal7 = &((char*)pLocal7)[nLocal2];
        nLocal8 += (long long)nLocal2;
    }
}
