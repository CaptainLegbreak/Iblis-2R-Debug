// The code of 0x00000001403514C0 with other addresses and constants; the names are placeholders.
struct Object_140351460;
struct Object_140351460
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void sub_000000014035AA00(void*, int);   // 0x000000014035AA00

// 0x0000000140351460
void sub_0000000140351460(Object_140351460* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140351460*)(&pArg1->n38))
    {
        sub_000000014035AA00(pArg1, 0);
    }
}
