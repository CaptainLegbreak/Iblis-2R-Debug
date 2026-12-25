// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1412CE400;
struct Object_1412CE400
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                      // 0xC0
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_00000001412CDD30(void*);   // 0x00000001412CDD30

// 0x00000001412CE400
void sub_00000001412CE400(Object_1412CE400* pArg1)
{
    sub_00000001412CDD30(&pArg1->nC0);
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
