// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298BBE0;
struct Object_14298AF60;
struct Object_14298AF60
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0xF];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0xF];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x13];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                  // 0x70
};

void sub_000000014298AE40(void*);   // 0x000000014298AE40
void* sub_000000014298AEC0(void*);   // 0x000000014298AEC0
void* sub_000000014298B320(void*);   // 0x000000014298B320
void sub_000000014298BBE0(Object_14298BBE0*);   // 0x000000014298BBE0

// 0x000000014298AF60
void* sub_000000014298AF60(Object_14298AF60* pArg1)
{
    sub_000000014298B320(&pArg1->n2C);
    sub_000000014298B320(&pArg1->n3C);
    sub_000000014298B320(&pArg1->n4C);
    sub_000000014298AE40(&pArg1->n60);
    sub_000000014298AEC0(&pArg1->n70);
    sub_000000014298BBE0((Object_14298BBE0*)pArg1);
    return pArg1;
}
