// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430BA7B0;
struct Object_1430BA7B0_1;
struct Object_1430BA7B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_1430BA7B0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001430BB610(void*, void*);   // 0x00000001430BB610

// 0x00000001430BA7B0
void* sub_00000001430BA7B0(void* pArg1, Object_1430BA7B0_1* pArg2)
{
    Object_1430BA7B0* pLocal1 = (Object_1430BA7B0*)sub_00000001430BB610(pArg1, pArg2);
    pLocal1->p00 = pArg2->p00;
    return &pLocal1->n10;
}
