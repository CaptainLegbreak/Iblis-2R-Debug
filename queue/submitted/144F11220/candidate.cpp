// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144F11220;
struct Object_144F11220
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x2F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x27];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x27];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x17];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x2F];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x27];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x2F];
    unsigned char n218;                     // 0x218
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140345710(void*);   // 0x0000000140345710
void sub_0000000144F0ABC0(void*);   // 0x0000000144F0ABC0
void sub_0000000144F0ABF0(void*);   // 0x0000000144F0ABF0
void sub_0000000144F0D350(void*);   // 0x0000000144F0D350

// 0x0000000144F11220
void sub_0000000144F11220(Object_144F11220* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n218));
    sub_0000000144F0D350(&pArg1->n1E8);
    sub_0000000144F0ABF0(&pArg1->n1C0);
    sub_0000000144F0ABC0(&pArg1->n198);
    sub_0000000140345710(&pArg1->n168);
    sub_0000000140345710(&pArg1->n150);
    FreeBuffer(*(Buffer*)(&pArg1->n128));
    FreeBuffer(*(Buffer*)(&pArg1->n100));
    FreeBuffer(*(Buffer*)(&pArg1->nD0));
    FreeBuffer(*(Buffer*)(&pArg1->nA0));
    FreeBuffer(*(Buffer*)(&pArg1->n78));
    FreeBuffer(*(Buffer*)(&pArg1->n50));
    FreeBuffer(*(Buffer*)(&pArg1->n28));
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
