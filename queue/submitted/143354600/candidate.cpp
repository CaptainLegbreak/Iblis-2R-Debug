// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143354600;
struct Object_143354600
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
};

void sub_0000000143354BD0(void*, void*);   // 0x0000000143354BD0
bool sub_0000000143396A60(void*);   // 0x0000000143396A60
void* sub_00000001433A1BC0(void*);   // 0x00000001433A1BC0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001433A2AD0(void*, void*);   // 0x00000001433A2AD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143354600
void sub_0000000143354600(Object_143354600* pArg1)
{
    if (pArg1->p10)
        sub_00000001433A2AD0(&pArg1->n08, pArg1->p10);
    while (!sub_0000000143396A60(&pArg1->n08))
    {
        sub_0000000143354BD0(pArg1->p00, sub_00000001433A1BC0(&pArg1->n08));
    }
}
