// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14504E6B0;
struct Object_14504E6B0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void* sub_0000000145007520(void*, void*);   // 0x0000000145007520
void sub_00000001450110F0(void*);   // 0x00000001450110F0

// 0x000000014504E6B0
void* sub_000000014504E6B0(Object_14504E6B0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000145007520(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n10;
    sub_0000000140A18E40(pLocal2, 16, 1);
    sub_00000001450110F0(pArg2);
    return pArg1;
}
