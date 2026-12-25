// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B16F50;
struct Object_140B16F50
{
    void* p00;                          // 0x00
};

void sub_0000000140B17010(void*);   // 0x0000000140B17010

// 0x0000000140B16F50
void* sub_0000000140B16F50(Object_140B16F50* pArg1, void* pArg2)
{
    sub_0000000140B17010(pArg1);
    pArg1->p00 = 0;
    pArg1->p00 = pArg2;
    return pArg1;
}
