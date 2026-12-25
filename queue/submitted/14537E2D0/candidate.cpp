// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14537E2D0;
struct Object_14537E2D0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001451B5CC0(void*);   // 0x00000001451B5CC0
void sub_00000001451B5D20(void*);   // 0x00000001451B5D20
void sub_00000001451B5EA0(void*);   // 0x00000001451B5EA0

// 0x000000014537E2D0
void sub_000000014537E2D0(Object_14537E2D0* pArg1)
{
    sub_00000001451B5EA0(&pArg1->nE0);
    sub_00000001451B5D20(&pArg1->nB8);
    FreeBuffer(*(Buffer*)(&pArg1->n90));
    FreeBuffer(*(Buffer*)(&pArg1->n68));
    sub_00000001451B5CC0(&pArg1->n40);
    sub_00000001451B5CC0(&pArg1->n18);
}
