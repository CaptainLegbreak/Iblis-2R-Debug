// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419A3B80;
struct Object_1419A3B80_1;
struct Object_1419A3B80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x117];
    void* p118;                         // 0x118
    void* p120;                         // 0x120
};
struct Object_1419A3B80_1
{
    char _unk0x00[0x118];
    void* p118;                         // 0x118
    void* p120;                         // 0x120
};

void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60

// 0x00000001419A3B80
void* sub_00000001419A3B80(Object_1419A3B80_1* pArg1, Object_1419A3B80* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001403FBA60(pLocal1, &pArg2->n00);
    pArg1->p118 = pArg2->p118;
    pArg1->p120 = pArg2->p120;
    return pArg1;
}
