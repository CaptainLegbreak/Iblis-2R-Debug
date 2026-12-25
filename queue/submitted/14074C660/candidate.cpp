// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14074C620;
struct Object_14074C660;
struct Object_14074C660
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
};

void sub_0000000140450F60(void*);   // 0x0000000140450F60
void sub_00000001404B7B80(void*);   // 0x00000001404B7B80
void sub_000000014074C620(Object_14074C620*);   // 0x000000014074C620

// 0x000000014074C660
void sub_000000014074C660(Object_14074C660* pArg1)
{
    sub_0000000140450F60(&pArg1->n00);
    sub_00000001404B7B80(&pArg1->n08);
    sub_00000001404B7B80(&pArg1->n18);
    sub_000000014074C620((Object_14074C620*)(&pArg1->n28));
}
