// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_1431F3670;
struct Object_144A9A550;
struct Object_144A9A550
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x87];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x87];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x8F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x27];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x27];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x27];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x27];
    unsigned char n290;                     // 0x290
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void sub_00000001431F3670(Object_1431F3670*);   // 0x00000001431F3670
void sub_0000000144A9A410(void*);   // 0x0000000144A9A410

// 0x0000000144A9A550
void sub_0000000144A9A550(Object_144A9A550* pArg1)
{
    sub_0000000144A9A410(&pArg1->n290);
    FreeBuffer(*(Buffer*)(&pArg1->n268));
    FreeBuffer(*(Buffer*)(&pArg1->n240));
    FreeBuffer(*(Buffer*)(&pArg1->n218));
    FreeBuffer(*(Buffer*)(&pArg1->n1F0));
    sub_00000001431F3670((Object_1431F3670*)(&pArg1->n160));
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&pArg1->nD8));
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&pArg1->n50));
    FreeBuffer(*(Buffer*)(&pArg1->n28));
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
