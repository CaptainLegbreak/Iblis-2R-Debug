// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F9D940;
struct Object_142F9D940
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x37];
    void* p58;                          // 0x58
};

void sub_0000000142F7D070(void*);   // 0x0000000142F7D070
void sub_0000000142F7D680(void*);   // 0x0000000142F7D680

// 0x0000000142F9D940
void* sub_0000000142F9D940(Object_142F9D940* pArg1)
{
    sub_0000000142F7D680(&pArg1->n00);
    sub_0000000142F7D070(&pArg1->n20);
    pArg1->p58 = 0;
    return pArg1;
}
