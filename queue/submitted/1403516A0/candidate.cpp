// The code of 0x00000001403514C0 with other addresses and constants; the names are placeholders.
struct Object_1403516A0;
struct Object_1403516A0
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};

void sub_000000014035ABE0(void*, int);   // 0x000000014035ABE0

// 0x00000001403516A0
void sub_00000001403516A0(Object_1403516A0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403516A0*)(&pArg1->n90))
    {
        sub_000000014035ABE0(pArg1, 0);
    }
}
