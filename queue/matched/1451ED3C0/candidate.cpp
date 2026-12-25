// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451ED3C0;
struct Object_1451ED3C0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xF];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0xF];
    unsigned char nF0;                      // 0xF0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001451ED180(void*);   // 0x00000001451ED180
float sub_00000001451ED520(void*);   // 0x00000001451ED520

// 0x00000001451ED3C0
float sub_00000001451ED3C0(Object_1451ED3C0* pArg1)
{
    sub_00000001451ED180(&pArg1->nF0);
    sub_00000001451ED180(&pArg1->nE0);
    sub_00000001451ED180(&pArg1->nD0);
    FreeBuffer(*(Buffer*)(&pArg1->nA0));
    FreeBuffer(*(Buffer*)(&pArg1->n78));
    return sub_00000001451ED520(pArg1);
}
