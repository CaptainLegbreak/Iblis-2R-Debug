// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CACAF0;
struct Object_143CACAF0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x37];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                      // 0xC8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_00000001403FC790(void*);   // 0x00000001403FC790
void sub_0000000143CABBA0(void*);   // 0x0000000143CABBA0
void sub_0000000143CABDA0(void*);   // 0x0000000143CABDA0
void sub_0000000143CACFE0(void*);   // 0x0000000143CACFE0

// 0x0000000143CACAF0
void sub_0000000143CACAF0(Object_143CACAF0* pArg1)
{
    sub_0000000143CABBA0(&pArg1->nC8);
    sub_0000000143CABDA0(&pArg1->nB0);
    sub_00000001403FC790(&pArg1->n78);
    FreeBuffer(*(Buffer*)(&pArg1->n50));
    sub_0000000143CACFE0(pArg1);
}
