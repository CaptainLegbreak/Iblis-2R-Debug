// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143502D50;
struct Object_143502D50
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    void* p40;                              // 0x40
    char _unk0x48[0x48];
    unsigned char n90;                      // 0x90
};

void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140387B90(void*, void*);   // 0x0000000140387B90
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50

// 0x0000000143502D50
void* sub_0000000143502D50(Object_143502D50* pArg1)
{
    if (!pArg1->p08 || pArg1->n38)
    {
        sub_00000001403965F0(&pArg1->n90);
        return &pArg1->n90;
    }
    sub_0000000140387B90(&pArg1->n90, pArg1->p40);
    sub_00000001403C2E50(&pArg1->n90, nullptr, sub_0000000140363840(&pArg1->n10));
    return &pArg1->n90;
}
