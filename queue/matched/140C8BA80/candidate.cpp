// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140C8BA80;
struct Object_140C8BA80
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140C8B900(void*);   // 0x0000000140C8B900

// 0x0000000140C8BA80
void sub_0000000140C8BA80(Object_140C8BA80* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n70));
    FreeBuffer(*(Buffer*)(&pArg1->n48));
    FreeBuffer(*(Buffer*)(&pArg1->n20));
    sub_0000000140C8B900(&pArg1->n08);
}
