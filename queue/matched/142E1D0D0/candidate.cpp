// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E15EE0;
struct Object_142E15EE0_1;
struct Object_142E1D0D0;
struct Object_142E1D0D0
{
    void* p00;                          // 0x00
};

int sub_0000000142E15EE0(Object_142E15EE0_1*, Object_142E15EE0*);   // 0x0000000142E15EE0

// 0x0000000142E1D0D0
void sub_0000000142E1D0D0(void* pArg1, Object_142E1D0D0* pArg2)
{
    if (pArg2->p00)
    {
        sub_0000000142E15EE0((Object_142E15EE0_1*)pArg1, (Object_142E15EE0*)pArg2->p00);
        pArg2->p00 = 0;
    }
}
