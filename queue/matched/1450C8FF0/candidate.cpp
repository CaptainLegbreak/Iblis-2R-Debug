// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450C8FF0;
struct Object_1450C8FF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001450D81E0(void*, void*);   // 0x00000001450D81E0

// 0x00000001450C8FF0
void* sub_00000001450C8FF0(Object_1450C8FF0* pArg1, void* pArg2)
{
    sub_000000014033A4F0(&pArg1->n00);
    sub_00000001450D81E0(pArg2, &pArg1->n08);
    return pArg1;
}
