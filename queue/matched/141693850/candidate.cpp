// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141693850;
struct Object_141693850
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

void sub_0000000141692600(void*, int);   // 0x0000000141692600

// 0x0000000141693850
void sub_0000000141693850(Object_141693850* pArg1)
{
    if (pArg1->n78 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000141692600(pLocal1, 0);
    }
    pArg1->n78 = 0;
}
