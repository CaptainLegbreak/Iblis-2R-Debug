// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C3B30;
struct Object_1448C3B30_1;
struct Object_1448C3B30_2;
struct Object_1448C3B30_2
{
    char _unk0x00[0x28];
};
struct Object_1448C3B30_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1448C3B30
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
void* sub_0000000143D41DC0(void*, void*);   // 0x0000000143D41DC0
void sub_0000000143D6C4F0(void*);   // 0x0000000143D6C4F0
void sub_00000001448C1BF0(void*, void*, void*);   // 0x00000001448C1BF0
void* sub_00000001448D26F0(void*, unsigned char);   // 0x00000001448D26F0

// 0x00000001448C3B30
void sub_00000001448C3B30(Object_1448C3B30* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n68);
    sub_0000000143D41DC0(&pArg1->n40, sub_0000000143C891A0(pArg2));
    Object_1448C3B30_1 tLocal2 = {};
    Object_1448C3B30_2 tLocal3;
    sub_00000001448D26F0(&tLocal3, tLocal2.n00);
    sub_00000001448C1BF0(pArg1, sub_0000000143C891A0(pArg2), &tLocal3);
    sub_0000000143D6C4F0(&tLocal3);
    sub_0000000141066960(&pLocal1);
}
