// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CE1C0;
struct Object_1433CE1C0_1;
struct Object_1433D0730;
struct Object_1433CCF00;
struct Object_1433CCF00_1;
struct Object_1433CCF00_2;
struct Object_1433CCF00
{
    void* p00;                          // 0x00
    char _unk0x08[0x44];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x13];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3];
    unsigned char n64;                  // 0x64
    char _unk0x65[0xB];
    unsigned int n70;                   // 0x70
    unsigned char a74[8];
    E8 n7C;                             // 0x7C
    E8 n7D;                             // 0x7D
};
struct Object_1433CCF00_1
{
    char _unk0x00[0x17C];
    unsigned int n17C;                  // 0x17C
};
struct Object_1433CCF00_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
};

int sub_00000001432802C0(int, int);   // 0x00000001432802C0
bool sub_00000001433CBBE0(void*, E8);   // 0x00000001433CBBE0
bool sub_00000001433CC290(void*, unsigned char);   // 0x00000001433CC290
bool sub_00000001433CD300(void*, void*, int);   // 0x00000001433CD300
unsigned char sub_00000001433CE1C0(Object_1433CE1C0_1*, Object_1433CE1C0*);   // 0x00000001433CE1C0
bool sub_00000001433CEE30(void*, void*);   // 0x00000001433CEE30
unsigned char sub_00000001433D0730(void*, Object_1433D0730*);   // 0x00000001433D0730
bool sub_00000001433D7810(int);   // 0x00000001433D7810

// 0x00000001433CCF00
bool sub_00000001433CCF00(Object_1433CCF00_1* pArg1, Object_1433CCF00* pArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & pArg2->p00 != 0);
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CD300(pArg1, (char*)pArg2 + 8, pArg2->n70));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CEE30(pArg1, &pArg2->n4C));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CE1C0((Object_1433CE1C0_1*)pArg1, (Object_1433CE1C0*)(&pArg2->n60)));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D0730(pArg1, (Object_1433D0730*)(&pArg2->n64)));
    nLocal1 = (unsigned char)(nLocal1 & pArg2->n70 <= pArg1->n17C);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg2->n70; ++nLocal2)
    {
        unsigned int nLocal3 = *(unsigned char*)((char*)pArg2 + 9) ? nLocal2 : 0;
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBBE0(pArg1, (E8)pArg2->a74[nLocal2]));
        nLocal1 = (unsigned char)(nLocal1 & !sub_00000001433D7810(sub_00000001432802C0(((int*)pArg3)[nLocal2], 0x400)));
        if (*(unsigned char*)((char*)pArg2 + (unsigned long long)nLocal3 * 8 + 10))
        {
            nLocal1 = (unsigned char)(nLocal1 & !sub_00000001433D7810(sub_00000001432802C0(((int*)pArg3)[nLocal2], 0x4000)));
        }
        if (pArg2->n7D != E8())
        {
            nLocal1 = (unsigned char)(nLocal1 & !sub_00000001433D7810(sub_00000001432802C0(((int*)pArg3)[nLocal2], 0x8000)));
        }
    }
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBBE0(pArg1, pArg2->n7C));
    if (pArg2->n7C != E8())
    {
        nLocal1 = (unsigned char)(nLocal1 & !sub_00000001433D7810(sub_00000001432802C0(nArg4, 0x800)));
        if (pArg2->n7D != E8())
        {
            nLocal1 = (unsigned char)(nLocal1 & !sub_00000001433D7810(sub_00000001432802C0(nArg4, 0x8000)));
        }
    }
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC290(pArg1, (unsigned char)pArg2->n7D));
    return *(bool*)&nLocal1;
}
