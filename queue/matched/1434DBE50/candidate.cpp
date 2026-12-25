// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1434DBE50;
struct Object_1434DBE50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x2F];
    unsigned char n58;                      // 0x58
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140490CA0(void*);   // 0x0000000140490CA0
void sub_000000014373D070(void*);   // 0x000000014373D070
void sub_000000014373D1E0(void*);   // 0x000000014373D1E0
void sub_000000014373D200(void*);   // 0x000000014373D200
void sub_000000014373D370(void*);   // 0x000000014373D370

// 0x00000001434DBE50
void sub_00000001434DBE50(Object_1434DBE50* pArg1)
{
    sub_0000000140490CA0(&pArg1->n58);
    FreeBuffer(*(Buffer*)(&pArg1->n28));
    sub_000000014373D370(&pArg1->n18);
    sub_000000014373D200(&pArg1->n10);
    sub_000000014373D1E0(&pArg1->n08);
    sub_000000014373D070(pArg1);
}
