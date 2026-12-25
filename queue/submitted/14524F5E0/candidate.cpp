// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14524F5E0;
struct Object_14524F5E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
};

void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_0000000140366F40(void*);   // 0x0000000140366F40
void sub_000000014524F350(void*);   // 0x000000014524F350

// 0x000000014524F5E0
void sub_000000014524F5E0(Object_14524F5E0* pArg1)
{
    sub_0000000140335530(&pArg1->n50);
    sub_0000000140366F40(&pArg1->n38);
    sub_0000000140356920(&pArg1->n10);
    sub_000000014524F350(pArg1);
}
