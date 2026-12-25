// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145805290;
struct Object_145805290
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145157A00(void*);   // 0x0000000145157A00
float sub_00000001458028D0(void*);   // 0x00000001458028D0
void sub_0000000145805280(void*);   // 0x0000000145805280

// 0x0000000145805290
void sub_0000000145805290(Object_145805290* pArg1)
{
    sub_0000000145157A00(&pArg1->nB0);
    sub_00000001458028D0(&pArg1->n58);
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    FreeBuffer(*(Buffer*)(&pArg1->n08));
    sub_0000000145805280(pArg1);
}
