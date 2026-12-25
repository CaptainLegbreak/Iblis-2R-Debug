// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E6F30;
struct Object_1439E7D50;
struct Object_1439E7D50_1;
struct Object_1439E7D50_2;
struct Object_1439E7D50_3;
struct Object_1439E7D50_4;
struct Object_1439E7D50
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1439E7D50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2B];
    unsigned char n34;                  // 0x34
};
struct Object_1439E7D50_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1439E7D50_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1439E7D50_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_000000014033DF60(unsigned char);   // 0x000000014033DF60
// iblis: differs the caller takes one byte
int sub_000000014033E940(void*, int);   // 0x000000014033E940
void* sub_00000001439E6E00(void*, int);   // 0x00000001439E6E00
void* sub_00000001439E6F30(Object_1439E6F30*);   // 0x00000001439E6F30

// 0x00000001439E7D50
bool sub_00000001439E7D50(Object_1439E7D50_1* pArg1, Object_1439E7D50* pArg2)
{
    void* pLocal1 = pArg1;
    Object_1439E7D50_2* pLocal2 = (Object_1439E7D50_2*)sub_00000001439E6E00(pLocal1, 2);
    if (!pArg2->p18 && !pLocal2)
    {
        return false;
    }
    void* pLocal3 = &pArg1->n08;
    unsigned int nLocal4 = sub_000000014033E940(pLocal3, 0);
    void* pLocal5 = &pArg1->n34;
    int nLocal6 = sub_000000014033E940(pLocal5, 0);
    if (sub_000000014033DF60(!pArg2->p18 ? true : false))
    {
        int nLocal7 = nLocal4 - 1 - pArg2->n00 % nLocal4;
        pArg2->p18 = pLocal2 ? &pLocal2->n08 : 0;
        int nLocal8 = 0;
        for (; nLocal8 != nLocal7; ++nLocal8)
        {
            void* pLocal9 = pArg2->p18;
            Object_1439E7D50_3* pLocal10 = (Object_1439E7D50_3*)sub_00000001439E6F30(pLocal9 ? (Object_1439E6F30*)((char*)pLocal9 - 8) : 0);
            pArg2->p18 = pLocal10 ? &pLocal10->n08 : 0;
            if (!pArg2->p18)
            {
                pArg2->p18 = pLocal2 ? &pLocal2->n08 : 0;
            }
        }
    }
    unsigned int nLocal11 = nLocal6 - pArg2->n04;
    if (nLocal11 >= nLocal4)
    {
        nLocal11 = nLocal11 % nLocal4;
    }
    int nLocal12 = 0;
    for (; nLocal12 != nLocal11; ++nLocal12)
    {
        void* pLocal13 = pArg2->p18;
        Object_1439E7D50_4* pLocal14 = (Object_1439E7D50_4*)sub_00000001439E6F30(pLocal13 ? (Object_1439E6F30*)((char*)pLocal13 - 8) : 0);
        pArg2->p18 = pLocal14 ? &pLocal14->n08 : 0;
        if (!pArg2->p18)
        {
            pArg2->p18 = pLocal2 ? &pLocal2->n08 : 0;
        }
    }
    pArg2->n04 = nLocal6;
    pArg2->p10 = pArg2->p18;
    pArg2->n08 = 0;
    return true;
}
