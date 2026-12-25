// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141574E70;
struct Object_141574E70_1;
struct Object_141573AF0;
struct Object_141573AF0_1;
struct Object_141573AF0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141573AF0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000141574E70(Object_141574E70*, Object_141574E70_1*);   // 0x0000000141574E70

// 0x0000000141573AF0
void* sub_0000000141573AF0(Object_141573AF0* pArg1, Object_141573AF0_1* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000141574E70((Object_141574E70*)pLocal1, (Object_141574E70_1*)pArg3);
    return pArg1;
}
