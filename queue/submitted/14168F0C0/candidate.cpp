// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_14168F0C0;
struct Object_14168F0C0
{
    char _unk0x00[0x138];
    unsigned char n138;                  // 0x138
};

void* sub_00000001416926A0(void*, unsigned int);   // 0x00000001416926A0

// 0x000000014168F0C0
void sub_000000014168F0C0(Object_14168F0C0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14168F0C0*)(&pArg1->n138))
    {
        sub_00000001416926A0(pArg1, 0);
    }
}
