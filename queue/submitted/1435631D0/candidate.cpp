// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435631D0;
struct Object_1435631D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                      // 0x48
};

void* sub_0000000143537330();   // 0x0000000143537330
void* sub_0000000143566050(void*, void*);   // 0x0000000143566050
void* sub_0000000143566090(void*, void*);   // 0x0000000143566090
void* sub_0000000143566190(void*);   // 0x0000000143566190
bool sub_00000001437AC6D0(void*);   // 0x00000001437AC6D0

// 0x00000001435631D0
void* sub_00000001435631D0(Object_1435631D0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    sub_0000000143566190(&pArg1->n10);
    sub_0000000143566050(&pArg1->n18, sub_0000000143537330());
    sub_0000000143566090(&pArg1->n48, sub_0000000143537330());
    sub_00000001437AC6D0(&pArg1->n08);
    return pArg1;
}
