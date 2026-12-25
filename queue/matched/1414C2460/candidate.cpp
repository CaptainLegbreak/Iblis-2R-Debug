// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414C2460;
struct Object_1414C2460
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern void* g_0000000145F4A708;   // 0x0000000145F4A708
void* sub_00000001414C0B20(void*, void*);   // 0x00000001414C0B20

// 0x00000001414C2460
void* sub_00000001414C2460(Object_1414C2460* pArg1)
{
    pArg1->p00 = g_0000000145F4A708;
    void* pLocal1 = &pArg1->n08;
    sub_00000001414C0B20(pLocal1, 0);
    return pArg1;
}
