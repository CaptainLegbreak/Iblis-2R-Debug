// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143686320_1;
struct Object_1436863D0;
struct Object_1436863D0_1;
struct Object_1436863D0
{
    char _unk0x00[0x1348];
    unsigned char n1348;                // 0x1348
};
struct Object_1436863D0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

extern char g_0000000149ADA090[];   // 0x0000000149ADA090
// iblis: differs only its bytes are used here
void sub_0000000143686320(Object_143686320_1*);   // 0x0000000143686320

// 0x00000001436863D0
int sub_00000001436863D0(Object_1436863D0* pArg1, int nArg2)
{
    Object_1436863D0_1* pLocal1 = (Object_1436863D0_1*)(&pArg1->n1348);
    sub_0000000143686320((Object_143686320_1*)pArg1);
    void* pLocal2 = ((void* (*)(void*, int))((void*)(*(long long*)g_0000000149ADA090)))((void*)(long long)nArg2, 8);
    if (!pLocal2)
    {
        return 27;
    }
    pLocal1->n00 = nArg2;
    pLocal1->p08 = pLocal2;
    return 0;
}
