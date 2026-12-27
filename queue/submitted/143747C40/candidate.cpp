// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143747C40;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_143747C40
{
    unsigned int n00;                   // 0x00
};

namespace stdext {
void to_utf8(void*, int, void*);   // 0x0000000143747DA0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_0000000143748470(void*, unsigned char, void*);   // 0x0000000143748470
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437492F0(void*, void*, void*);   // 0x00000001437492F0

struct Result_143747C40
{
    int nError;
    unsigned int nValue;
};

// 0x0000000143747C40
void* sub_0000000143747C40(void* pArg1, unsigned char nArg2, Object_143747C40* pArg3)
{
    if (!(pArg3->n00 >> 24 & 3))
    {
        Result_143747C40 tLocal1;
        sub_0000000143748470(&tLocal1, nArg2, pArg3);
        if (tLocal1.nError)
        {
            unsigned char nLocal2 = 0;
            sub_00000001437492F0(pArg1, &tLocal1, &nLocal2);
            return pArg1;
        }
        ((Bits32_0_24*)&pArg3->n00)->b = tLocal1.nValue;
    }
    stdext::to_utf8(pArg1, pArg3->n00 & 0xFFFFFF, pArg3);
    return pArg1;
}
