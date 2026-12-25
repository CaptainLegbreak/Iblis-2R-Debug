// The code of 0x0000000143D6AC10 with other addresses and constants; the names are placeholders.
struct Object_141091330;
struct Object_141490000;
struct Object_141490000
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x47];
    unsigned char n110;                      // 0x110
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000141091330(void*);   // 0x0000000141091330
void* sub_00000001404262F0(void*);   // 0x00000001404262F0

// 0x0000000141490000
void* sub_0000000141490000(Object_141490000* pArg1)
{
    sub_000000014052EE80(&pArg1->n10);
    sub_00000001404262F0(&pArg1->nC8);
    sub_0000000141091330((Object_141091330*)(&pArg1->n110));
    return pArg1;
}
