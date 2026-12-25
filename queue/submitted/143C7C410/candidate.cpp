// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C7C410;
struct Object_143C7C410
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void sub_00000001404B6510(void*);   // 0x00000001404B6510

// 0x0000000143C7C410
float sub_0000000143C7C410(Object_143C7C410* pArg1)
{
    sub_00000001404B6510(&pArg1->nB0);
    sub_00000001404B6510(&pArg1->nA0);
    sub_00000001404B6510(&pArg1->n90);
    sub_00000001404B6510(&pArg1->n80);
    FreeBuffer(*(Buffer*)(&pArg1->n58));
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    return sub_0000000140356AD0(&pArg1->n00);
}
