// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E2A60;
struct Object_1415E2A60_1;
struct Object_1415E2A60_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    void* p38;                              // 0x38
};
struct Object_1415E2A60
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    void* p38;                              // 0x38
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x00000001415E2A60
void* sub_00000001415E2A60(Object_1415E2A60* pArg1, Object_1415E2A60_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140335390(pLocal1, &pArg2->n10);
    pArg1->p38 = pArg2->p38;
    return pArg1;
}
