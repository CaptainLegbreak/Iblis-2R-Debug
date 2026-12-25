// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A5E1E0;
struct Object_145A5E1E0_1;
struct Object_145A5E1E0_2;
struct Object_145A5E1E0
{
    char _unk0x00[0x8];
    Object_145A5E1E0_2* p08;            // 0x08
    Object_145A5E1E0_1* p10;            // 0x10
    unsigned long long n18;             // 0x18
    char _unk0x20[0x18];
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    void* p48;                          // 0x48
    unsigned long long n50;             // 0x50
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1];
    unsigned char n5A;                  // 0x5A
    char _unk0x5B[0x1];
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x3];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
};
struct Object_145A5E1E0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_145A5E1E0_2
{
    unsigned short n00;                 // 0x00
};

void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the operator itself, for new T[n]
void* sub_0000000143AE8760(void*, void*, void*, void*);   // 0x0000000143AE8760
unsigned short sub_0000000145366510();   // 0x0000000145366510
unsigned short sub_0000000145366F80(unsigned short);   // 0x0000000145366F80
void sub_0000000145A5DEF0(void*, void*, void*, void*);   // 0x0000000145A5DEF0
void sub_0000000145A5DF40(void*, void*, void*);   // 0x0000000145A5DF40

// 0x0000000145A5E1E0
unsigned short sub_0000000145A5E1E0(Object_145A5E1E0* pArg1)
{
    if (!pArg1->p38)
    {
        return sub_0000000145366510();
    }
    if (pArg1->p08 == (void*)(&pArg1->n5C))
    {
        sub_0000000145A5DEF0(pArg1, pArg1->p48, pArg1->p60, pArg1->p68);
        if ((void*)pArg1->p10 < (void*)pArg1->n18)
        {
            return sub_0000000145366F80(pArg1->p10->n00);
        }
    }
    if (!pArg1->p08)
    {
        if (pArg1->n50)
        {
            if (!pArg1->p48)
            {
                pArg1->p48 = new unsigned short[pArg1->n50];
            }
            sub_0000000145A5DEF0(pArg1, pArg1->p48, (short*)pArg1->p48 + (pArg1->n50), (short*)pArg1->p48 + (pArg1->n50));
        }
        else
        {
            sub_0000000145A5DEF0(pArg1, &pArg1->n58, &pArg1->n5A, &pArg1->n5A);
        }
        sub_0000000145A5DF40(pArg1, 0, 0);
    }
    unsigned long long nLocal1 = (unsigned long long)sub_0000000143AE8760(pArg1->p08, (void*)2, (void*)((long long)(pArg1->n18 - (long long)pArg1->p08) >> 1), pArg1->p38);
    if (!nLocal1)
    {
        sub_0000000145A5DEF0(pArg1, pArg1->p48, (short*)pArg1->p48 + (pArg1->n50), (short*)pArg1->p48 + (pArg1->n50));
        return sub_0000000145366510();
    }
    sub_0000000145A5DEF0(pArg1, pArg1->p08, pArg1->p08, (short*)pArg1->p08 + (nLocal1));
    return sub_0000000145366F80(pArg1->p08->n00);
}
