// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410A5870;
struct Object_1410A5870
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_000000014149FAA0(void*, void*);   // 0x000000014149FAA0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410A5870
void sub_00000001410A5870(Object_1410A5870* pArg1)
{
    void* pLocal1 = sub_000000014149D1E0();
    sub_000000014149FAA0(pLocal1, &pArg1->n00);
    void* pLocal2 = sub_000000014149D1E0();
    sub_000000014149FAA0(pLocal2, &pArg1->n08);
}
