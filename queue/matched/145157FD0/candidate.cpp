// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145157FD0;
struct Object_145157FD0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xBF];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x37];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x4F];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x8F];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0xF];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0xF];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                     // 0x218
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145157A00(void*);   // 0x0000000145157A00
void sub_0000000145157A40(void*);   // 0x0000000145157A40
void sub_0000000145157A80(void*);   // 0x0000000145157A80
void sub_0000000145157B40(void*);   // 0x0000000145157B40
float sub_0000000145157D50(void*);   // 0x0000000145157D50
void sub_00000001451580A0(void*);   // 0x00000001451580A0
// iblis: differs a destructor, called for a part of the object
void sub_0000000145A05C40(void*);   // 0x0000000145A05C40

// 0x0000000145157FD0
void sub_0000000145157FD0(Object_145157FD0* pArg1)
{
    sub_0000000145157B40(&pArg1->n218);
    sub_0000000145157A80(&pArg1->n208);
    sub_0000000145157A00(&pArg1->n1F8);
    sub_0000000145157A40(&pArg1->n1E8);
    sub_00000001451580A0(&pArg1->n158);
    sub_0000000145157D50(&pArg1->n108);
    FreeBuffer(*(Buffer*)(&pArg1->nD0));
    sub_0000000145A05C40(&pArg1->n10);
}
