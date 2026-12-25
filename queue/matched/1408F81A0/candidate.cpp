// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408F81A0;
struct Object_1408F81A0_1;
struct Object_1408F81A0
{
    Object_1408F81A0_1* p00;            // 0x00
    char _unk0x08[0x138];
    unsigned char n140;                 // 0x140
};
struct Object_1408F81A0_1
{
    void* p00;                          // 0x00
};


// 0x00000001408F81A0
void sub_00000001408F81A0(Object_1408F81A0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1408F81A0*)(&pArg1->n140))
    {
        void* pLocal1 = pArg1->p00->p00;
        ((void (*)(void*, int))pLocal1)(pArg1, 0);
    }
}
