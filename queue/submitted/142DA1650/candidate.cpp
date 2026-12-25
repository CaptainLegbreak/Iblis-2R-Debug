// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142DA1650;
struct Object_142DA1650_1;
struct Object_142DA1650_1
{
    char _unk0x00[0x2A];
    unsigned char n2A;                      // 0x2A
};
struct Object_142DA1650
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                      // 0x68
};

void* sub_0000000140357520(void*);   // 0x0000000140357520
bool sub_00000001414AC890(void*, void*);   // 0x00000001414AC890
bool UpdatePending(void*);   // 0x0000000141C9B2D0
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90
bool sub_0000000142E6B620(void*, int);   // 0x0000000142E6B620

// 0x0000000142DA1650
bool sub_0000000142DA1650(Object_142DA1650* pArg1)
{
    void* pLocal1;
    return UpdatePending(sub_0000000142DE8E90(&pArg1->n08)) || sub_00000001414AC890(&pArg1->n68, nullptr) && Byte((pLocal1 = &((Object_142DA1650_1*)sub_0000000140357520(&pArg1->n68))->n2A, sub_0000000142E6B620(pLocal1, 0))) == Byte(0);
}
