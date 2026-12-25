// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145806020;
struct Object_145806020
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145157980(void*);   // 0x0000000145157980
void sub_0000000145157B40(void*);   // 0x0000000145157B40
void sub_0000000145806010(void*);   // 0x0000000145806010

// 0x0000000145806020
void sub_0000000145806020(Object_145806020* pArg1)
{
    sub_0000000145157B40(&pArg1->n68);
    sub_0000000145157980(&pArg1->n58);
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    FreeBuffer(*(Buffer*)(&pArg1->n08));
    sub_0000000145806010(pArg1);
}
