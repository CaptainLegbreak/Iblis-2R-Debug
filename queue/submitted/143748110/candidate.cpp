// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143749350;
struct Object_143748110;
struct Bits32_0_24 { unsigned int b : 24; };
struct Object_143748110
{
    unsigned int n00;                   // 0x00
};

namespace stdext {
void to_utf16(void*, int, void*);   // 0x0000000143748270
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_0000000143748470(void*, unsigned char, void*);   // 0x0000000143748470
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143749350(Object_143749350*, void*, void*);   // 0x0000000143749350

struct Result_143748110
{
    int nError;
    unsigned int nValue;
};

// 0x0000000143748110
void* sub_0000000143748110(void* pArg1, unsigned char in, Object_143748110* state)
{
    if (!(state->n00 >> 24 & 3))
    {
        Result_143748110 result;
        sub_0000000143748470(&result, in, state);
        if (result.nError)
        {
            unsigned short nLocal2 = 0;
            sub_0000000143749350((Object_143749350*)pArg1, &result, &nLocal2);
            return pArg1;
        }
        ((Bits32_0_24*)&state->n00)->b = result.nValue;
    }
    stdext::to_utf16(pArg1, state->n00 & 0xFFFFFF, state);
    return pArg1;
}
