// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A8BC90;
struct Object_144A8BC90
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140352C50(void*);   // 0x0000000140352C50

// 0x0000000144A8BC90
void* sub_0000000144A8BC90(Object_144A8BC90* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = sub_0000000140352C50(pArg2);
    void* pLocal1 = &pArg1->n08;
    sub_0000000140335390(pLocal1, sub_00000001403352B0(pArg3));
    return pArg1;
}
