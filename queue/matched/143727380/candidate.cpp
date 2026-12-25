// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143727380;
struct Object_143727380
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001437263B0(void*);   // 0x00000001437263B0
void sub_0000000143727270(void*);   // 0x0000000143727270
void sub_0000000143727830(void*);   // 0x0000000143727830

// 0x0000000143727380
void sub_0000000143727380(Object_143727380* pArg1)
{
    sub_0000000143727830(&pArg1->n08);
    sub_0000000143727270(&pArg1->n08);
    sub_00000001437263B0(pArg1);
}
