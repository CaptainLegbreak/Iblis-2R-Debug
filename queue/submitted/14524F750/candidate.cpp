// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14524F750;
struct Object_14524F750
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_000000014524EDD0(void*);   // 0x000000014524EDD0
void sub_000000014524F350(void*);   // 0x000000014524F350

// 0x000000014524F750
void sub_000000014524F750(Object_14524F750* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n88));
    FreeBuffer(*(Buffer*)(&pArg1->n60));
    sub_0000000140356920(&pArg1->n38);
    sub_000000014524EDD0(&pArg1->n10);
    sub_000000014524F350(pArg1);
}
