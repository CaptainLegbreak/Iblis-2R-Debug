// The code of 0x0000000142DE2DF0 with other addresses and constants; the names are placeholders.
struct Object_142DE2E50;
struct Object_142DE2E50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};

void sub_0000000142309870(void*);   // 0x0000000142309870
void sub_0000000141AF5BA0(void*);   // 0x0000000141AF5BA0

// 0x0000000142DE2E50
void sub_0000000142DE2E50(Object_142DE2E50* pArg1)
{
    sub_0000000141AF5BA0(&pArg1->n28);
    sub_0000000142309870(&pArg1->n18);
    sub_0000000142309870(&pArg1->n08);
}
