// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A461A0;
struct Object_145A461A0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void sub_0000000145A4BEE0(void*, void*);   // 0x0000000145A4BEE0

// 0x0000000145A461A0
void* sub_0000000145A461A0(Object_145A461A0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000145A4BEE0(pLocal1, pArg2);
    pArg1->n18 = 0;
    return pArg1;
}
