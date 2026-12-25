// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143986460;
struct Object_143986460
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};

void sub_00000001439864D0(int, int, void*, void*, void*, void*, void*);   // 0x00000001439864D0

// 0x0000000143986460
void sub_0000000143986460(Object_143986460* pArg1)
{
    sub_00000001439864D0(pArg1->n18, pArg1->n1C, pArg1->p10, pArg1->p20, pArg1->p28, pArg1->p30, pArg1->p38);
}
