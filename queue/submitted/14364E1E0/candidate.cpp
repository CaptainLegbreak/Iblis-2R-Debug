// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14364E1E0;
struct Object_14364E1E0_1;
struct Object_14364E1E0_2;
struct Object_14364E1E0
{
    Object_14364E1E0_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_14364E1E0_1
{
    Object_14364E1E0* p00;              // 0x00
};
struct Object_14364E1E0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

namespace bcString {
void* Data(void*);   // 0x0000000143544910
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014364B6F0(void*, void*);   // 0x000000014364B6F0

// 0x000000014364E1E0
void sub_000000014364E1E0(Object_14364E1E0_1* pArg1)
{
    void* pLocal1 = bcString::Data(&pArg1->p00->p00->n08);
    void* pLocal2 = pArg1->p00->p08;
    sub_000000014364B6F0(pLocal2, pLocal1);
    pArg1->p00->p08 = 0;
}
