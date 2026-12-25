// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144888EC0;
struct Object_144888EC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143E08AC0(void*);   // 0x0000000143E08AC0
void sub_0000000144BD0400(void*);   // 0x0000000144BD0400

// 0x0000000144888EC0
void sub_0000000144888EC0(Object_144888EC0* pArg1)
{
    sub_0000000143E08AC0(&pArg1->n68);
    FreeBuffer(*(Buffer*)(&pArg1->n40));
    sub_0000000144BD0400(&pArg1->n08);
}
