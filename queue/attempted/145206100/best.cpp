// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145206100;
struct Object_145206100_1;
struct Object_145206100_1
{
    void* _unk0x00[8];
};
struct Object_145206100
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void sub_0000000145206240(void*, void*, void*, void*);   // 0x0000000145206240

// 0x0000000145206100
float sub_0000000145206100(Object_145206100* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n10;
    Object_145206100_1 tLocal2;
    Object_145206100_1* pLocal3 = &tLocal2;
    sub_0000000145206240(pLocal1, sub_0000000145157200(pLocal3, pArg2), pArg3, pArg4);
    return sub_0000000145157E50(pArg2);
}
