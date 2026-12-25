// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143775CD0;
struct Object_143775CD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001403AAD40(void*);   // 0x00000001403AAD40
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000143775CD0
void* sub_0000000143775CD0(Object_143775CD0* pArg1)
{
    sub_000000014033A4F0(&pArg1->n00);
    sub_00000001403AAD40(&pArg1->n08);
    sub_00000001403AAD40(&pArg1->n10);
    pArg1->n18 = 0;
    return pArg1;
}
