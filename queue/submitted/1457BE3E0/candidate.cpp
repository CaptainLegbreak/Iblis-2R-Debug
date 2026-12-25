// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1457BE3E0;
struct Object_1457BE3E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145157C20(void*);   // 0x0000000145157C20

// 0x00000001457BE3E0
void sub_00000001457BE3E0(Object_1457BE3E0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n50));
    sub_0000000145157C20(&pArg1->n30);
    FreeBuffer(*(Buffer*)(&pArg1->n08));
}
