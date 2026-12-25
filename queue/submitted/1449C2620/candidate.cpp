// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449C2620;
struct Object_1449C2620_1;
struct Object_1449C2620_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
};
struct Object_1449C2620
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280
// iblis: differs its result is used here
void* sub_00000001449CF110(void*, void*);   // 0x00000001449CF110
void* sub_0000000144DD63B0(void*, void*);   // 0x0000000144DD63B0

// 0x00000001449C2620
void* sub_00000001449C2620(Object_1449C2620* pArg1, Object_1449C2620_1* pArg2)
{
    Object_1449C2620* pLocal1 = pArg1;
    sub_00000001449CF110(pLocal1, &pArg2->n00);
    pArg1->p30 = pArg2->p30;
    void* pLocal2 = &pArg1->n38;
    sub_0000000140C8B280(pLocal2, &pArg2->n38);
    void* pLocal3 = &pArg1->n60;
    sub_0000000144DD63B0(pLocal3, &pArg2->n60);
    return pArg1;
}
