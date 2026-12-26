void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the operator itself, for new T[n]

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A5D660;
struct Object_145A5D660_1;
struct Object_145A5D660_2;
struct Object_145A5D660_3;
struct Object_145A5D660
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    Object_145A5D660_3* p28;            // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    void* p48;                          // 0x48
    long long n50;                      // 0x50
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1];
    unsigned char n5A;                  // 0x5A
};
struct Object_145A5D660_1
{
    char _unk0x00[0x50];
    unsigned long long n50;             // 0x50
};
struct Object_145A5D660_2
{
    char _unk0x00[1];
};
struct Object_145A5D660_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

extern "C" unsigned long long fwrite(const void*, unsigned long long, unsigned long long, void*);
int sub_0000000145366510();   // 0x0000000145366510
// iblis: differs the caller takes 4 bytes
unsigned short sub_0000000145366F70(unsigned short);   // 0x0000000145366F70
int sub_0000000145A5D610(unsigned short);   // 0x0000000145A5D610
void sub_0000000145A5DEF0(void*, void*, void*, void*);   // 0x0000000145A5DEF0
void sub_0000000145A5DF40(void*, void*, void*);   // 0x0000000145A5DF40

// 0x0000000145A5D660
int sub_0000000145A5D660(Object_145A5D660* pArg1, unsigned short nArg2)
{
    if (!pArg1->p38)
    {
        return sub_0000000145366510();
    }
    if (!pArg1->p20)
    {
        if (pArg1->n50)
        {
            if (!pArg1->p48)
            {
                pArg1->p48 = new unsigned short[pArg1->n50];
            }
            sub_0000000145A5DF40(pArg1, pArg1->p48, (char*)pArg1->p48 + pArg1->n50 * 2 + -2);
        }
        else
        {
            sub_0000000145A5DF40(pArg1, &pArg1->n58, &pArg1->n5A);
        }
        sub_0000000145A5DEF0(pArg1, 0, 0, 0);
    }
    if (nArg2 != (unsigned short)sub_0000000145366510())
    {
        pArg1->p28->n00 = sub_0000000145366F70(nArg2);
        pArg1->p28 = (Object_145A5D660_3*)(&pArg1->p28->n02);
    }
    if (pArg1->p28 >= pArg1->p30 || nArg2 == (unsigned short)sub_0000000145366510())
    {
        unsigned long long nLocal2 = (long long)((char*)pArg1->p28 - (char*)pArg1->p20) >> 1;
        if (fwrite(pArg1->p20, 2, nLocal2, pArg1->p38) == nLocal2)
        {
            nArg2 = (unsigned short)sub_0000000145A5D610(nArg2);
        }
        else
        {
            nArg2 = sub_0000000145366510();
        }
        sub_0000000145A5DF40(pArg1, pArg1->p20, pArg1->p30);
    }
    if (!pArg1->n50)
    {
        sub_0000000145A5DF40(pArg1, 0, 0);
    }
    return nArg2;
}
