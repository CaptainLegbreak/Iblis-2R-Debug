// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140673E90;
struct Object_140673E90_1;
struct Object_140673E90_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140673E90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140672210(void*);   // 0x0000000140672210
void* sub_0000000140672310(void*);   // 0x0000000140672310
void* sub_0000000140675F90(void*, void*);   // 0x0000000140675F90

// 0x0000000140673E90
void* sub_0000000140673E90(Object_140673E90_1* pArg1, Object_140673E90* pArg2)
{
    sub_0000000140672210(&pArg2->n00);
    void* pLocal1 = &pArg1->n08;
    sub_0000000140675F90(pLocal1, sub_0000000140672310(&pArg2->n08));
    return pArg1;
}
