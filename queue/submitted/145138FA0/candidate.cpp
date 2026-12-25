// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145138FA0;
struct Object_145138FA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_00000001404461E0(void*);   // 0x00000001404461E0
void sub_0000000144A675B0(void*);   // 0x0000000144A675B0

// 0x0000000145138FA0
void sub_0000000145138FA0(Object_145138FA0* pArg1)
{
    sub_0000000140356920(&pArg1->n80);
    sub_00000001404461E0(&pArg1->n58);
    sub_0000000144A675B0(&pArg1->n30);
    FreeBuffer(*(Buffer*)(&pArg1->n00));
}
