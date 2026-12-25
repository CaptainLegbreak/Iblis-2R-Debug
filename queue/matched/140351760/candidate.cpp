// The code of 0x00000001403514C0 with other addresses and constants; the names are placeholders.
struct Object_140351760;
struct Object_140351760
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_000000014035B590(void*, int);   // 0x000000014035B590

// 0x0000000140351760
void sub_0000000140351760(Object_140351760* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140351760*)(&pArg1->n28))
    {
        sub_000000014035B590(pArg1, 0);
    }
}
