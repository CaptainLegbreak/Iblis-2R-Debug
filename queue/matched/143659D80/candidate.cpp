// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143659D80;
struct Object_143659D80
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
};

void sub_0000000143633220(void*);   // 0x0000000143633220
void sub_0000000143655A00(void*);   // 0x0000000143655A00

// 0x0000000143659D80
void sub_0000000143659D80(Object_143659D80* pArg1)
{
    sub_0000000143633220(&pArg1->n40);
    sub_0000000143633220(&pArg1->n28);
    sub_0000000143633220(&pArg1->n10);
    sub_0000000143655A00(pArg1);
}
