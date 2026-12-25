// The code of 0x00000001403514C0 with other addresses and constants; the names are placeholders.
struct Object_140351700;
struct Object_140351700
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void sub_000000014035AC30(void*, int);   // 0x000000014035AC30

// 0x0000000140351700
void sub_0000000140351700(Object_140351700* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140351700*)(&pArg1->n30))
    {
        sub_000000014035AC30(pArg1, 0);
    }
}
