// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0E460;
struct Object_142F0E460
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x47];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x47];
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000142F0D850(void*);   // 0x0000000142F0D850
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142F0D890(void*);   // 0x0000000142F0D890
void* sub_0000000142F0DEF0(void*);   // 0x0000000142F0DEF0

// 0x0000000142F0E460
void* sub_0000000142F0E460(Object_142F0E460* pArg1)
{
    sub_000000014033A4F0(&pArg1->n00);
    sub_0000000142F0DEF0(&pArg1->n08);
    sub_0000000142F0DEF0(&pArg1->n20);
    sub_0000000142F0D850(&pArg1->n38);
    sub_0000000142F0D890(&pArg1->n80);
    pArg1->pC8 = nullptr;
    pArg1->pD0 = nullptr;
    return pArg1;
}
