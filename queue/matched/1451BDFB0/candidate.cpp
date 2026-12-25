// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451BDFB0;
struct Object_1451BDFB0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_00000001451BE050(void*, void*);   // 0x00000001451BE050
void sub_00000001451BF210(void*, void*);   // 0x00000001451BF210

// 0x00000001451BDFB0
void sub_00000001451BDFB0(Object_1451BDFB0* pArg1, void* pArg2)
{
    if (pArg1->n20)
    {
        sub_00000001451BE050(pArg1, pArg2);
        return;
    }
    sub_00000001451BF210(pArg1, pArg2);
}
