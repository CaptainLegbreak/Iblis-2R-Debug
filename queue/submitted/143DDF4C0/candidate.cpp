// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143DDF4C0;
struct Object_143DDF4C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x57];
    unsigned char nA0;                  // 0xA0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140386370(void*);   // 0x0000000140386370
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0

// 0x0000000143DDF4C0
void sub_0000000143DDF4C0(Object_143DDF4C0* pArg1)
{
    sub_0000000140386370(&pArg1->nA0);
    sub_0000000140386370(&pArg1->n48);
    FreeBuffer(*(Buffer*)(&pArg1->n18));
    sub_00000001405D99E0(&pArg1->n00);
}
