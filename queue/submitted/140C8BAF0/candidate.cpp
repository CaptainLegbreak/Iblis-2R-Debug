// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140C8BAF0;
struct Object_140C8BAF0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x97];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x12F];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x437];
    unsigned char n6B8;                     // 0x6B8
    char _unk0x6B9[0x77];
    unsigned char n730;                     // 0x730
    char _unk0x731[0x17];
    unsigned char n748;                     // 0x748
    char _unk0x749[0x237];
    unsigned char n980;                     // 0x980
    char _unk0x981[0x47];
    unsigned char n9C8;                     // 0x9C8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_0000000140C8B8C0(void*);   // 0x0000000140C8B8C0
void sub_0000000140C8B8E0(void*);   // 0x0000000140C8B8E0
void sub_0000000140C8B980(void*);   // 0x0000000140C8B980
void sub_0000000140C8BA10(void*);   // 0x0000000140C8BA10
// iblis: differs a destructor, called for a part of the object
void sub_0000000140C8BA80(void*);   // 0x0000000140C8BA80

// 0x0000000140C8BAF0
void sub_0000000140C8BAF0(Object_140C8BAF0* pArg1)
{
    sub_0000000140C8B8C0(&pArg1->n9C8);
    sub_00000001403871B0(&pArg1->n980);
    sub_00000001403871B0(&pArg1->n748);
    sub_00000001403871B0(&pArg1->n730);
    sub_0000000140C8BA10(&pArg1->n6B8);
    sub_0000000140C8B980(&pArg1->n280);
    sub_0000000140C8B8E0(&pArg1->n150);
    sub_0000000140C8BA80(&pArg1->nB8);
    FreeBuffer(*(Buffer*)(&pArg1->n90));
}
