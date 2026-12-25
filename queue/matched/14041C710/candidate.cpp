// The code of 0x0000000140C8BA80 with other addresses and constants; the names are placeholders.
struct Buffer;
struct Object_14041C710;
struct Object_14041C710
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
};

void sub_000000014041C580(Buffer&);   // 0x000000014041C580
void sub_000000014041C580(void*);   // 0x000000014041C580

// 0x000000014041C710
void sub_000000014041C710(Object_14041C710* pArg1)
{
    sub_000000014041C580(*(Buffer*)(&pArg1->n80));
    sub_000000014041C580(*(Buffer*)(&pArg1->n58));
    sub_000000014041C580(*(Buffer*)(&pArg1->n30));
    sub_000000014041C580(&pArg1->n08);
}
