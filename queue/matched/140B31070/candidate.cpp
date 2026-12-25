// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B31070;
struct Object_140B31070
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_0000000140B310E0(void*, unsigned char, void*);   // 0x0000000140B310E0
void* sub_0000000140B33720(void*);   // 0x0000000140B33720

// 0x0000000140B31070
void* sub_0000000140B31070(Object_140B31070* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000140B310E0(pLocal1, nArg2, sub_0000000140B33720(pArg3));
    pArg1->p08 = (void*)1;
    return pArg1;
}
