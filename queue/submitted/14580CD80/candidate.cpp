// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_14580CD80;
struct Object_14580CD80
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x97];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x1B7];
    unsigned char n298;                 // 0x298
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void sub_00000001436656E0(void*);   // 0x00000001436656E0
void sub_0000000145157C60(void*);   // 0x0000000145157C60

// 0x000000014580CD80
void sub_000000014580CD80(Object_14580CD80* pArg1)
{
    sub_00000001436656E0(pArg1->p00);
    FreeBuffer(*(Buffer*)(&pArg1->n298));
    sub_00000001403C0D90((Object_1403C0D90*)(&pArg1->nE0));
    sub_00000001403C0D90((Object_1403C0D90*)(&pArg1->n48));
    FreeBuffer(*(Buffer*)(&pArg1->n20));
    sub_0000000145157C60(&pArg1->n10);
}
