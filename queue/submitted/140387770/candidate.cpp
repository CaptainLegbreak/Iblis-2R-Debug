// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer_140077640;
struct Object_140387770;
struct Object_140387770
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                  // 0x58
};

void* sub_0000000140387010(void*);   // 0x0000000140387010
void FreeBuffer_140077640(Buffer_140077640*);   // 0x00000001403871F0
void sub_0000000140387330(void*);   // 0x0000000140387330
void sub_00000001403873D0(void*);   // 0x00000001403873D0

// 0x0000000140387770
void* sub_0000000140387770(Object_140387770* pArg1)
{
    FreeBuffer_140077640((Buffer_140077640*)(&pArg1->n58));
    sub_00000001403873D0(&pArg1->n40);
    sub_0000000140387330(&pArg1->n18);
    return sub_0000000140387010(&pArg1->n08);
}
