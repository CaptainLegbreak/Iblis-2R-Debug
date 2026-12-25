// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E4440;
struct Object_1439E4440_1;
struct Object_1439E4440_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1439E4440
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};

void* sub_00000001439E2500(void*, void*);   // 0x00000001439E2500
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001439E6D80(void*, void*);   // 0x00000001439E6D80

// 0x00000001439E4440
void* sub_00000001439E4440(Object_1439E4440* pArg1, Object_1439E4440_1* pArg2)
{
    Object_1439E4440* pLocal1 = pArg1;
    sub_00000001439E2500(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg2->n10;
    pArg1->p08 = sub_00000001439E6D80(pLocal2, &pArg1->n00);
    return pArg1;
}
