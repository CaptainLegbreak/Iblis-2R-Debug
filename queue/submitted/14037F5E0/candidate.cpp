// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14037F5E0;
struct Object_14037F5E0
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};

void sub_000000014038C320(void*, int);   // 0x000000014038C320

// 0x000000014037F5E0
void sub_000000014037F5E0(Object_14037F5E0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14037F5E0*)(&pArg1->n60))
    {
        sub_000000014038C320(pArg1, 0);
    }
}
