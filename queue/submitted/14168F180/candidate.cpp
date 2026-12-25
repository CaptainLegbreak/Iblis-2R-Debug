// The code of 0x00000001411DC0C0 with other addresses and constants; the names are placeholders.
struct Object_14168F180;
struct Object_14168F180
{
    char _unk0x00[0x208];
    unsigned char n208;                  // 0x208
};

void* sub_0000000141692650(void*, unsigned int);   // 0x0000000141692650

// 0x000000014168F180
void sub_000000014168F180(Object_14168F180* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14168F180*)(&pArg1->n208))
    {
        sub_0000000141692650(pArg1, 0);
    }
}
