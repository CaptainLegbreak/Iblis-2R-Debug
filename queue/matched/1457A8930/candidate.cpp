// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A8930;
struct Object_1457A8930
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void sub_00000001457AB280(void*, unsigned char);   // 0x00000001457AB280
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001457AB2C0(void*, unsigned char);   // 0x00000001457AB2C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457A8930
void sub_00000001457A8930(Object_1457A8930* pArg1)
{
    void* pLocal1 = pArg1->p18;
    sub_00000001457AB280(pLocal1, 0);
    void* pLocal2 = pArg1->p18;
    sub_00000001457AB2C0(pLocal2, 0);
}
