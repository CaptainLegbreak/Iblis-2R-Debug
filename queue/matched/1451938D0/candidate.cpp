// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Map_1413144C0;
struct Object_1451938D0;
struct Object_1451938D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x37];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_0000000140477370(Map_1413144C0*);   // 0x0000000140477370
float sub_0000000145157E50(void*);   // 0x0000000145157E50

// 0x00000001451938D0
void sub_00000001451938D0(Object_1451938D0* pArg1)
{
    sub_0000000140335530(&pArg1->nF0);
    sub_0000000140477370((Map_1413144C0*)(&pArg1->nD0));
    sub_0000000140477370((Map_1413144C0*)(&pArg1->nB0));
    sub_0000000145157E50(&pArg1->n78);
    FreeBuffer(*(Buffer*)(&pArg1->n50));
    FreeBuffer(*(Buffer*)(&pArg1->n28));
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
