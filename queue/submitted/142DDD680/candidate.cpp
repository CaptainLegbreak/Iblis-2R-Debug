// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDD680;
struct Object_142DDD680
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    void* p50;                              // 0x50
};

void* sub_0000000142DDC0C0(void*);   // 0x0000000142DDC0C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001446B1DE0(void*);   // 0x00000001446B1DE0

// 0x0000000142DDD680
void* sub_0000000142DDD680(Object_142DDD680* pArg1)
{
    sub_0000000142DDC0C0(&pArg1->n00);
    sub_00000001446B1DE0(&pArg1->n28);
    pArg1->n48 = 0;
    pArg1->p50 = nullptr;
    return pArg1;
}
