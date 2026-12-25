// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14398CE70;
struct Object_14398CE70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_000000014392B740(void*, int, void*, void*, void*, int, int, double, unsigned char, unsigned char);   // 0x000000014392B740
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014398C6C0(void*);   // 0x000000014398C6C0

// 0x000000014398CE70
void* sub_000000014398CE70(Object_14398CE70* pArg1)
{
    sub_000000014398C6C0(&pArg1->n00);
    sub_000000014392B740(&pArg1->n18, 1, nullptr, nullptr, nullptr, 1, 1, 0.0, 0, 0);
    return pArg1;
}
