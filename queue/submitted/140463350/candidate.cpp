// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140463350;
struct Object_140463350_1;
struct Object_140463350
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_140463350_1
{
    Object_140463350* p00;              // 0x00
};

void* sub_00000001408FF9F0();   // 0x00000001408FF9F0

// 0x0000000140463350
void sub_0000000140463350(void* pArg1, int nArg2)
{
    Object_140463350_1* pLocal1 = (Object_140463350_1*)sub_00000001408FF9F0();
    void* pLocal2 = pLocal1->p00->p48;
    ((void (*)(void*, int))pLocal2)(pLocal1, nArg2);
}
