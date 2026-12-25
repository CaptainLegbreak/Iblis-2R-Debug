// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414A4120;
struct Object_1414A4120
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
};

void sub_00000001414D3880(void*);   // 0x00000001414D3880
void sub_00000001414D3980(void*);   // 0x00000001414D3980
void sub_00000001414D3A80(void*);   // 0x00000001414D3A80
void sub_00000001414D3B80(void*);   // 0x00000001414D3B80

// 0x00000001414A4120
void sub_00000001414A4120(Object_1414A4120* pArg1)
{
    sub_00000001414D3980(&pArg1->n20);
    sub_00000001414D3880(&pArg1->n40);
    sub_00000001414D3A80(&pArg1->n60);
    sub_00000001414D3B80(&pArg1->n80);
}
