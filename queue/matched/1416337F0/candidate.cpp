// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_1416337F0;
struct Object_1416337F0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x11F];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x127];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x27];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x27];
    unsigned char n2A8;                 // 0x2A8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_0000000141633890(void*);   // 0x0000000141633890

// 0x00000001416337F0
void sub_00000001416337F0(Object_1416337F0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n2A8));
    FreeBuffer(*(Buffer*)(&pArg1->n280));
    FreeBuffer(*(Buffer*)(&pArg1->n258));
    sub_0000000140356B90((Object_140356B90*)(&pArg1->n130));
    sub_0000000140356B90((Object_140356B90*)(&pArg1->n10));
    sub_0000000141633890(pArg1);
}
