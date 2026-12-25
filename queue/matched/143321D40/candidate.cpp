// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143321D40;
struct Object_143321D40
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x37];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
};

void sub_00000001432801C0(void*);   // 0x00000001432801C0
float sub_0000000143323190(void*);   // 0x0000000143323190
void sub_0000000143323220(void*);   // 0x0000000143323220

// 0x0000000143321D40
void sub_0000000143321D40(Object_143321D40* pArg1)
{
    sub_0000000143323220(&pArg1->n88);
    sub_0000000143323220(&pArg1->n60);
    sub_0000000143323190(&pArg1->n28);
    sub_00000001432801C0(pArg1);
}
