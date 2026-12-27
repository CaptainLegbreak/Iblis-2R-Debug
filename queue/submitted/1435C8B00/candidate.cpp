// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C8B00;
struct Object_1435C8B00_1;
struct Object_1435C8B00_1
{
    char _unk0x00[0x10];
};
struct Object_1435C8B00
{
    char _unk0x00[0x8];
    Object_1435C8B00_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};

void sub_000000014352F5A0(void*, int);   // 0x000000014352F5A0
void sub_0000000143547800(void*, unsigned int);   // 0x0000000143547800
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435BEE80(void*, int);   // 0x00000001435BEE80

// 0x00000001435C8B00
void sub_00000001435C8B00(Object_1435C8B00* pArg1, unsigned int size, unsigned char nArg3)
{
    if (size < pArg1->n10)
        sub_000000014352F5A0(&pArg1->p08[(unsigned long long)size], pArg1->n10 - size);
    else
    {
        if (size > pArg1->n14)
            sub_0000000143547800(pArg1, size);
        sub_00000001435BEE80(&pArg1->p08[(unsigned long long)pArg1->n10], size - pArg1->n10);
    }
    pArg1->n10 = size;
}
