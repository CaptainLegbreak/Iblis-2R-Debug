// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F0EB60;
struct Object_142F0EB60_1;
struct Object_142F0EB60_2;
struct Object_142F0EB60
{
    void* _unk0x00[2];
};
struct Object_142F0EB60_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_142F0EB60_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000142F0C450(void*);   // 0x0000000142F0C450
void* sub_0000000142F0C4F0(void*);   // 0x0000000142F0C4F0
void sub_0000000142F0EC30(void*, void*);   // 0x0000000142F0EC30

// 0x0000000142F0EB60
void* sub_0000000142F0EB60(Object_142F0EB60_2* pArg1, Object_142F0EB60_1* pArg2)
{
    *(Object_142F0EB60*)pArg1 = *(Object_142F0EB60*)sub_0000000142F0C450(&pArg2->n00);
    sub_0000000142F0EC30(&pArg1->n10, sub_0000000142F0C4F0(&pArg2->n10));
    return pArg1;
}
