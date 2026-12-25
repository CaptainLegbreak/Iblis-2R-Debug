// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414E6FC0;
struct Object_1414E6FC0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001414E6FC0
void sub_00000001414E6FC0(Object_1414E6FC0* pArg1)
{
    FreeMemory_140727C50(pArg1->p00);
    pArg1->p00 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
}
