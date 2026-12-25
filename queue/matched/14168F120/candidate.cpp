// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_14168F120;
struct Object_14168F120
{
    char _unk0x00[0x128];
    unsigned char n128;                  // 0x128
};

void* sub_00000001416926F0(void*, unsigned int);   // 0x00000001416926F0

// 0x000000014168F120
void sub_000000014168F120(Object_14168F120* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14168F120*)(&pArg1->n128))
    {
        sub_00000001416926F0(pArg1, 0);
    }
}
