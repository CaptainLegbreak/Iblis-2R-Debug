// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444FDC60;
struct Object_1444FDC60
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};


// 0x00000001444FDC60
void sub_00000001444FDC60(void* pArg1, unsigned int nArg2, void* pArg3, int nArg4)
{
    unsigned long long nLocal1 = (unsigned long long)pArg3;
    Object_1444FDC60* pLocal2 = (Object_1444FDC60*)pArg1;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nArg2; nLocal3 += 2)
    {
        int nLocal4 = ((unsigned char*)pLocal2)[0];
        ((unsigned char*)((void*)nLocal1))[0] = *(unsigned char*)((char*)&nLocal4 + 0);
        pLocal2 = (Object_1444FDC60*)(&pLocal2->n02);
        ++nLocal1;
    }
}
