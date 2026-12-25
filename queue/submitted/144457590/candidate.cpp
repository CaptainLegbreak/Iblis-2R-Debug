// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144457590;
struct Object_144457590_1;
struct Object_144457590_2;
struct Object_144457590
{
    long long _unk0x00[512];
};
struct Object_144457590_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_144457590_2
{
    int n00;                            // 0x00
};

void sub_0000000144345A80(unsigned char*, unsigned char*, int, int, unsigned char*, int);   // 0x0000000144345A80
int sub_0000000144457420(void*, void*, void*, void*, int);   // 0x0000000144457420

// 0x0000000144457590
int sub_0000000144457590(void* pArg1, void* pArg2, void* pArg3, int nArg4, Object_144457590_1* pArg5, void* pArg6, int nArg7, void* pArg8, int nArg9, void* pArg10, int nArg11, int nArg12, int nArg13, void* pArg14, void* pArg15, void* pArg16, Object_144457590_2* pArg17)
{
    int nLocal2;
    if (pArg10)
    {
        Object_144457590 tLocal1;
        sub_0000000144345A80((unsigned char*)(&tLocal1), (unsigned char*)pArg10, nArg11, nArg12, (unsigned char*)(&((char*)pArg8)[nArg13]), nArg9);
        nLocal2 = ((int (*)(void*, int, void*, int, void*))pArg5->p10)(&tLocal1, nArg11, pArg6, nArg7, pArg16);
    }
    else
    {
        nLocal2 = ((int (*)(void*, int, void*, int, void*))pArg5->p10)(&((char*)pArg8)[nArg13], nArg9, pArg6, nArg7, pArg16);
    }
    pArg17->n00 = nLocal2;
    nLocal2 += sub_0000000144457420(pArg2, pArg3, pArg14, pArg15, nArg4);
    return nLocal2;
}
