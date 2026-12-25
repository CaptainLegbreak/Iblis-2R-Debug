// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435A6C20;
struct Object_1435A6C20
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
};

void* sub_0000000143537330();   // 0x0000000143537330
void* IntSettings(void*, long long);   // 0x0000000143541EC0
void* sub_0000000143566190(void*);   // 0x0000000143566190
void sub_00000001435A7D40(void*, void*);   // 0x00000001435A7D40

// 0x00000001435A6C20
void* sub_00000001435A6C20(Object_1435A6C20* pArg1)
{
    pArg1->p00 = 0;
    sub_0000000143566190(&pArg1->n08);
    pArg1->n10 = 0;
    sub_00000001435A7D40(&pArg1->n18, sub_0000000143537330());
    IntSettings(&pArg1->n30, (long long)sub_0000000143537330());
    return pArg1;
}
