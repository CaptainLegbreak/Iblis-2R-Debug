// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_141086560;
struct Object_141086560
{
    char _unk0x00[0x130];
    unsigned char n130;                  // 0x130
};

void* sub_00000001410963C0(void*, unsigned int);   // 0x00000001410963C0

// 0x0000000141086560
void sub_0000000141086560(Object_141086560* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_141086560*)(&pArg1->n130))
    {
        sub_00000001410963C0(pArg1, 0);
    }
}
