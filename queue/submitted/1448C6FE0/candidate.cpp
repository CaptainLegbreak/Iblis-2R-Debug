// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448C6FE0;
struct Object_1448C6FE0_1;
struct Object_1448C6FE0
{
    void* _unk0x00[2];
};
struct Object_1448C6FE0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000143D7B470(void*);   // 0x0000000143D7B470
void sub_00000001448C39D0(void*, void*, void*);   // 0x00000001448C39D0
void* sub_000000014493CC20(void*);   // 0x000000014493CC20

// 0x00000001448C6FE0
void sub_00000001448C6FE0(Object_1448C6FE0_1* pArg1, void* pArg2)
{
    Object_1448C6FE0 tLocal1;
    sub_0000000141062730(&tLocal1, &pArg1->n68);
    sub_00000001448C39D0(pArg1, &pArg1->n40, sub_0000000143D7B470(sub_000000014493CC20(pArg2)));
    sub_0000000141066960(&tLocal1);
}
