// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143521030;
struct Object_143521030_1;
struct Object_143521030_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143521030
{
    unsigned char n00;                      // 0x00
};

void sub_0000000143523CB0(void*, void*, void*);   // 0x0000000143523CB0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001435277E0(void*);   // 0x00000001435277E0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0

// 0x0000000143521030
void sub_0000000143521030(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143523CB0(sub_00000001435277E0(pArg1), &((Object_143521030*)sub_00000001435277F0(pArg2))->n00, &((Object_143521030_1*)sub_00000001435277F0(pArg3))->n00);
}
