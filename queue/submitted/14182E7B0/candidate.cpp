// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14182E7B0;
struct Object_14182E7B0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x000000014182E7B0
void sub_000000014182E7B0(Object_14182E7B0* pArg1)
{
    FreeMemory_140727C50(pArg1->p00);
    pArg1->p00 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = -1;
}
