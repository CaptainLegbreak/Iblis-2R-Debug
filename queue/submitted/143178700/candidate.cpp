// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143178700;
struct Object_143178700
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000141A759F0(void*, unsigned char, void*);   // 0x0000000141A759F0
void sub_000000014317C5E0(void*);   // 0x000000014317C5E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143178700
void sub_0000000143178700(Object_143178700* pArg1)
{
    sub_000000014317C5E0(pArg1);
    int nLocal1 = -16843010;
    sub_0000000141A759F0(&pArg1->n08, 254, (void*)263);
    pArg1->n00 = -16843010;
}
