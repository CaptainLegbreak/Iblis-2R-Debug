// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140530EF0;
struct Object_140530EF0
{
    char _unk0x00[0x1760];
    unsigned char n1760;                    // 0x1760
    char _unk0x1761[0xF7];
    unsigned char n1858;                    // 0x1858
};

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000140530AC0(void*);   // 0x0000000140530AC0

// 0x0000000140530EF0
void sub_0000000140530EF0(Object_140530EF0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n1858));
    sub_0000000140530AC0(&pArg1->n1760);
}
