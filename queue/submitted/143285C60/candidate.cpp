// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143285C60;
struct Object_143285C60_1;
struct Object_143285C60_1
{
    char _unk0x00[0x10];
};
struct Object_143285C60
{
    char _unk0x00[0x8];
    Object_143285C60_1 at08[1];             // 0x08
    char _unk0x18[0x20];
    unsigned int n38;                       // 0x38
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
};

void sub_00000001432863B0(void*, void*);   // 0x00000001432863B0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014378F6B0(void*);   // 0x000000014378F6B0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014378F730(void*);   // 0x000000014378F730
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143285C60
void sub_0000000143285C60(Object_143285C60* pArg1)
{
    sub_000000014378F6B0(&pArg1->n40);
    pArg1->n38 = (pArg1->n38 + 1) % pArg1->n3C;
    sub_00000001432863B0(pArg1, &pArg1->at08[(unsigned long long)pArg1->n38]);
    sub_000000014378F730(&pArg1->n40);
}
