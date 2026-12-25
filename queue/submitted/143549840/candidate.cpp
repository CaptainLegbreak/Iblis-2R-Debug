// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143549840;
struct Object_143549840
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_0000000143537330();   // 0x0000000143537330
void* sub_000000014354A360(void*, void*);   // 0x000000014354A360
bool sub_00000001437AC6D0(void*);   // 0x00000001437AC6D0

// 0x0000000143549840
void* sub_0000000143549840(Object_143549840* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p10 = (void*)1;
    sub_000000014354A360(&pArg1->n18, sub_0000000143537330());
    sub_00000001437AC6D0(&pArg1->n08);
    return pArg1;
}
