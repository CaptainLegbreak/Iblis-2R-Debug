// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14103E760;
struct Object_14103E760_1;
struct Object_14103E760_2;
struct Object_14103E760_2
{
    void* _unk0x00[2];
};
struct Object_14103E760_1
{
    void* _unk0x00[38];
};
struct Object_14103E760
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x77];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_000000014104BBB0(void*, void*, int, int);   // 0x000000014104BBB0
void* sub_0000000141063140(void*, void*);   // 0x0000000141063140
void* sub_0000000141065160(void*, void*);   // 0x0000000141065160
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0
// iblis: differs a destructor, called for a part of the object

// 0x000000014103E760
void* sub_000000014103E760(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    int nLocal2;
    sub_0000000140354F20(&tLocal1, pArg2, sub_0000000140335370(&nLocal2));
    Object_14103E760 tLocal3;
    sub_00000001403558F0(&tLocal3, sub_000000014033DC20(&tLocal1));
    tLocal3.nB8 = 255;
    Object_14103E760_1 tLocal4;
    Object_14103E760_1* pLocal5 = &tLocal4;
    Object_14103E760_2 tLocal6;
    sub_000000014104BBB0(&tLocal6, sub_0000000141065160(pLocal5, &tLocal3), 0, 0);
    sub_0000000141063140(pArg1, &tLocal6);
    sub_0000000141066CA0(&tLocal6);
    sub_00000001404270D0(&tLocal3);
    FreeBuffer(tLocal1);
    return pArg1;
}
