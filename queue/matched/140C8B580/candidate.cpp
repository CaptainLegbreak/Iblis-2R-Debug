// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C8B580;
struct Object_140C8B580
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
};

void sub_0000000140C8B3D0(void*);   // 0x0000000140C8B3D0
void sub_0000000140C8B400(void*);   // 0x0000000140C8B400
void sub_0000000140C8B430(void*);   // 0x0000000140C8B430

// 0x0000000140C8B580
void* sub_0000000140C8B580(Object_140C8B580* pArg1)
{
    sub_0000000140C8B430(&pArg1->n18);
    sub_0000000140C8B430(&pArg1->n30);
    sub_0000000140C8B3D0(&pArg1->n48);
    sub_0000000140C8B400(&pArg1->n60);
    return pArg1;
}
