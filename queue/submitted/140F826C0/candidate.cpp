// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F826C0;
struct Object_140F826C0_1;
struct Object_140F826C0
{
    void* p00;                          // 0x00
};
struct Object_140F826C0_1
{
    void* p00;                          // 0x00
};

void sub_0000000141974E90(void*);   // 0x0000000141974E90

// 0x0000000140F826C0
void* sub_0000000140F826C0(Object_140F826C0* pArg1, Object_140F826C0_1* pArg2)
{
    if (pArg1->p00)
    {
        sub_0000000141974E90(pArg1->p00);
    }
    pArg1->p00 = pArg2->p00;
    pArg2->p00 = 0;
    return pArg1;
}
