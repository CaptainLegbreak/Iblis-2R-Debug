// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436C0D80;
struct Object_1436C0D80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};


// 0x00000001436C0D80
void sub_00000001436C0D80(Object_1436C0D80* pArg1, int nArg2, void* pArg3, int nArg4)
{
    pArg1->n00 = nArg4;
    pArg1->n04 = nArg2;
    pArg1->p08 = pArg3;
}
