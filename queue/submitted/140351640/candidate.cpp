// The code of 0x00000001403514C0 with other addresses and constants; the names are placeholders.
struct Object_140351640;
struct Object_140351640
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void sub_000000014035AB90(void*, int);   // 0x000000014035AB90

// 0x0000000140351640
void sub_0000000140351640(Object_140351640* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140351640*)(&pArg1->n88))
    {
        sub_000000014035AB90(pArg1, 0);
    }
}
