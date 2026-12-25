// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435ECAA0;
struct Object_1435ECAA0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    void* p40;                          // 0x40
};

void sub_00000001435EE610(void*, void*);   // 0x00000001435EE610

// 0x00000001435ECAA0
void* sub_00000001435ECAA0(Object_1435ECAA0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    sub_00000001435EE610(&pArg1->n10, pArg2);
    pArg1->p40 = 0;
    return pArg1;
}
