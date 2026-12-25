// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A3A630;
struct Object_142A3A630_1;
struct Object_142A3A630_2;
struct Object_142A3A630_3;
struct Object_142A3A630
{
    void* _unk0x00[2];
};
struct Object_142A3A630_1
{
    void* _unk0x00[2];
};
struct Object_142A3A630_2
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    unsigned char n12;                  // 0x12
};
struct Object_142A3A630_3
{
    unsigned int n00;                   // 0x00
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
bool sub_0000000142A3C1A0(void*, void*);   // 0x0000000142A3C1A0
void* sub_0000000142A3C240(void**);   // 0x0000000142A3C240
void* sub_0000000142A3C2A0(void*);   // 0x0000000142A3C2A0
void* sub_0000000142A3D610(void*, void*);   // 0x0000000142A3D610
void* sub_0000000142A3D690(void*, void*);   // 0x0000000142A3D690
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A3A630
int sub_0000000142A3A630(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1;
    Object_142A3A630 tLocal3;
    sub_0000000142A3D610(pLocal2, &tLocal3);
    void* pLocal4;
    Object_142A3A630_1 tLocal5;
    for (; (pLocal4 = pArg1, sub_0000000142A3C1A0(&tLocal3, sub_0000000142A3D690(pLocal4, &tLocal5))); sub_0000000142A3C2A0(&tLocal3))
    {
        Object_142A3A630_2* pLocal6 = (Object_142A3A630_2*)sub_0000000142A3C240((void**)(&tLocal3));
        int nLocal7 = pLocal6->n10;
        unsigned int nLocal8 = ((Object_142A3A630_3*)sub_0000000140344000(&nArg3, &nLocal7))->n00;
        memcpy(pArg2, &pLocal6->n12, (unsigned long long)nLocal8);
        pArg2 = &((char*)pArg2)[nLocal8];
        nArg3 -= nLocal8;
        nLocal1 += nLocal8;
    }
    return nLocal1;
}
