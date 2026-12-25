// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140679530;
struct Object_140679530_1;
#pragma pack(push, 1)
struct Object_140679530
{
    unsigned char _unk0x00;
    void* p01;                          // 0x01
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
#pragma pack(pop)
struct Object_140679530_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001406690D0(void*, void*);   // 0x00000001406690D0
void sub_000000014066CB30(void*, void*);   // 0x000000014066CB30
void* sub_0000000140671350(void**, void**);   // 0x0000000140671350
void* sub_0000000140681720(void*);   // 0x0000000140681720
void sub_0000000140681EC0(void*);   // 0x0000000140681EC0

// 0x0000000140679530
void sub_0000000140679530(Object_140679530_1* pArg1)
{
    sub_0000000140681EC0(pArg1);
    Object_140679530 tLocal1;
    sub_00000001406690D0(&tLocal1, sub_0000000140681720(pArg1));
    tLocal1.p10 = &tLocal1;
    tLocal1.p01 = 0;
    sub_000000014066CB30(tLocal1.p10, sub_0000000140671350((void**)(&pArg1->n00), &tLocal1.p01));
}
