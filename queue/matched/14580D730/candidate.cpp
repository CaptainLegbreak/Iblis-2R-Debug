// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580D730;
struct Object_14580D730_1;
struct Object_14580D730_1
{
    void* _unk0x00[2];
};
struct Object_14580D730
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_0000000145157880(void*);   // 0x0000000145157880
bool sub_0000000145158320(void*);   // 0x0000000145158320
void* sub_000000014515CCD0(void*, void*);   // 0x000000014515CCD0

// 0x000000014580D730
bool sub_000000014580D730(Object_14580D730* pArg1)
{
    void* pLocal1 = &pArg1->n10;
    Object_14580D730_1 tLocal2;
    bool bLocal3 = !sub_0000000145158320(sub_000000014515CCD0(pLocal1, &tLocal2));
    sub_0000000145157880(&tLocal2);
    return bLocal3;
}
