// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F42110;
struct Object_143F42110_1;
struct Object_143F42110_2;
struct Object_143F42110
{
    char _unk0x00[0x1E0];
    float f1E0;                         // 0x1E0
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x3];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x3];
    float f1EC;                         // 0x1EC
};
struct Object_143F42110_1
{
    float f00;                          // 0x00
};
struct Object_143F42110_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080

// 0x0000000143F42110
void sub_0000000143F42110(Object_143F42110* pArg1)
{
    pArg1->f1E0 -= pArg1->f1EC;
    pArg1->f1E0 = ((Object_143F42110_1*)sub_0000000140539080(&((Object_143F42110_2*)(&pArg1->f1E0))->n00, &pArg1->n1E4, &pArg1->n1E8))->f00;
}
