// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140645240;
struct Object_140645240_1;
struct Object_14529C9C0;
struct Object_14529C9C0_1;
struct Object_14529C9C0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
};
struct Object_14529C9C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140645240(Object_140645240*, Object_140645240_1*);   // 0x0000000140645240
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014529DBF0(void*, void*);   // 0x000000014529DBF0

// 0x000000014529C9C0
void* sub_000000014529C9C0(Object_14529C9C0* pArg1, Object_14529C9C0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    sub_0000000140645240((Object_140645240*)pLocal2, (Object_140645240_1*)(&pArg2->n30));
    void* pLocal3 = &pArg1->n60;
    sub_000000014529DBF0(pLocal3, &pArg2->n60);
    return pArg1;
}
