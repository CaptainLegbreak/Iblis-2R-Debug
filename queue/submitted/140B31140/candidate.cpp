// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B31140;
struct Object_140B31140
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_0000000140B31260(void**, unsigned char, void*);   // 0x0000000140B31260
void* sub_0000000140B33680(void*);   // 0x0000000140B33680

// 0x0000000140B31140
void* sub_0000000140B31140(Object_140B31140* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000140B31260((void**)pLocal1, nArg2, sub_0000000140B33680(pArg3));
    pArg1->p08 = 0;
    return pArg1;
}
