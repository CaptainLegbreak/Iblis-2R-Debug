// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143EED370;
struct Object_143EED370
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2F];
    unsigned char n80;                  // 0x80
};

void sub_0000000140366EE0(Buffer&);   // 0x0000000140366EE0
// iblis: differs two functions of one name and one prototype are called here
void FreeBuffer(Buffer&);   // 0x0000000140335510

// 0x0000000143EED370
void sub_0000000143EED370(Object_143EED370* pArg1)
{
    sub_0000000140366EE0(*(Buffer*)(&pArg1->n80));
    FreeBuffer(*(Buffer*)(&pArg1->n50));
}
