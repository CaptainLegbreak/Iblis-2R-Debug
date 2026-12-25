// The code of 0x0000000140F09C50 with other addresses and constants; the names are placeholders.
struct Object_140F632B0;
struct Object_140F632B0
{
    char _unk0x00[0x540];
    unsigned char n540;                  // 0x540
};

void sub_0000000140F6A6A0(void*, int);   // 0x0000000140F6A6A0

// 0x0000000140F632B0
void sub_0000000140F632B0(Object_140F632B0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140F632B0*)(&pArg1->n540))
    {
        sub_0000000140F6A6A0(pArg1, 0);
    }
}
