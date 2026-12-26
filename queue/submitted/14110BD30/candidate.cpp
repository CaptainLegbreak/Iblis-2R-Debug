// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14110BD30;
struct Object_14110BD30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xC7];
    unsigned char nC8;                  // 0xC8
};

void sub_0000000140335510_FreeBuffer(Buffer&);   // 0x0000000140335510
// iblis: differs another function here has the name and the same parameters
void FreeBuffer(Buffer&);   // 0x0000000140366EE0

// 0x000000014110BD30
void sub_000000014110BD30(Object_14110BD30* pArg1)
{
    sub_0000000140335510_FreeBuffer(*(Buffer*)(&pArg1->nC8));
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
