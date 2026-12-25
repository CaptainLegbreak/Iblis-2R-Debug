// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143711EF0;
struct Object_143711EF0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000143711EF0
void sub_0000000143711EF0(Object_143711EF0* pArg1)
{
    if (pArg1->p00)
    {
        void* pLocal1 = pArg1->p00;
        sub_00000001437D56D0(pLocal1);
    }
    pArg1->p00 = 0;
    pArg1->p08 = 0;
}
