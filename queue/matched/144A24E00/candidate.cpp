// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A24E00;
struct Object_144A24E00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
};

void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_0000000144CB53A0(void*);   // 0x0000000144CB53A0

// 0x0000000144A24E00
void* sub_0000000144A24E00(Object_144A24E00* pArg1)
{
    sub_0000000144CB53A0(&pArg1->n00);
    void* pLocal1 = &pArg1->n30;
    sub_00000001403BECE0(pLocal1, 24, 1);
    return pArg1;
}
