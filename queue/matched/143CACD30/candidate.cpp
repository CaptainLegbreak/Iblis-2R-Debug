// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CACD30;
struct Object_143CACD30
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x37];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x2F];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x2F];
    unsigned char n140;                     // 0x140
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_000000014055D760(void*);   // 0x000000014055D760
float sub_0000000143CAAF70(void*);   // 0x0000000143CAAF70
float sub_0000000143CAD630(void*);   // 0x0000000143CAD630

// 0x0000000143CACD30
float sub_0000000143CACD30(Object_143CACD30* pArg1)
{
    sub_000000014055D760(&pArg1->n140);
    FreeBuffer(*(Buffer*)(&pArg1->n110));
    FreeBuffer(*(Buffer*)(&pArg1->nE0));
    sub_0000000143CAAF70(&pArg1->nA8);
    sub_0000000140356920(&pArg1->n78);
    return sub_0000000143CAD630(pArg1);
}
