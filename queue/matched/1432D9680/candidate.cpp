// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432D9680;
struct Object_1432D9680_1;
struct Object_1432D9680_2;
struct Object_1432D9680
{
    void* p00;                          // 0x00
};
struct Object_1432D9680_1
{
    Object_1432D9680* p00;              // 0x00
    Object_1432D9680_2* p08;            // 0x08
};
struct Object_1432D9680_2
{
    char _unk0x00[0xC0];
    void* pC0;                          // 0xC0
};


// 0x00000001432D9680
void sub_00000001432D9680(Object_1432D9680_1* pArg1)
{
    if (pArg1->p00->p00)
    {
        ((void (*)(void*))pArg1->p08->pC0)(pArg1->p00->p00);
    }
}
