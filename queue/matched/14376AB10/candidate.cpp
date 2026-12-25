// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14376AB10;
struct Object_14376AB10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_0000000143B01930(int, void*);   // 0x0000000143B01930

// 0x000000014376AB10
void sub_000000014376AB10(Object_14376AB10* pArg1, unsigned short nArg2, unsigned long long nArg3)
{
    pArg1->p10 = (char*)pArg1->p10 + nArg3;
    void* pLocal1;
    while ((pLocal1 = (void*)nArg3, --nArg3, pLocal1))
    {
        sub_0000000143B01930(nArg2, pArg1->p08);
    }
}
