// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141790B30;
struct Object_141790B30_1;
struct Object_141790B30_2;
struct Object_141790B30_2
{
    void* _unk0x00[3];
};
struct Object_141790B30_1
{
    unsigned char n00;                      // 0x00
};
struct Object_141790B30
{
    void* _unk0x00[6];
};

void* sub_0000000141092980(void*, void*);   // 0x0000000141092980
void sub_0000000141094160(void*);   // 0x0000000141094160
void* sub_0000000141736D60(void*);   // 0x0000000141736D60
void* sub_0000000141780E20(void*, void*);   // 0x0000000141780E20
void* sub_0000000141790A30(void*, void*);   // 0x0000000141790A30
void* sub_0000000141790BD0(void*, void*);   // 0x0000000141790BD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141790B30
void* sub_0000000141790B30(void* pArg1, Object_141790B30_1* pArg2)
{
    Object_141790B30 tLocal1;
    sub_0000000141790BD0(&tLocal1, sub_0000000141736D60(pArg2));
    Object_141790B30_2 tLocal2;
    Object_141790B30_2* pLocal3 = &tLocal2;
    sub_0000000141780E20(&tLocal1, sub_0000000141790A30(pLocal3, &pArg2->n00));
    sub_0000000141092980(pArg1, &tLocal1);
    sub_0000000141094160(&tLocal1);
    return pArg1;
}
