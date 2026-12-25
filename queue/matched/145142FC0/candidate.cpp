// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145142FC0;
struct Object_145142FC0_1;
struct Object_145142FC0_1
{
    char _unk0x00[0x28];
};
struct Object_145142FC0
{
    void* _unk0x00[8];
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000145142990(void*, void*);   // 0x0000000145142990
void* sub_0000000145145140(void*);   // 0x0000000145145140
void* sub_0000000145145A90(void*, void*);   // 0x0000000145145A90
void sub_000000014514E810(void*, void*);   // 0x000000014514E810

// 0x0000000145142FC0
void* sub_0000000145142FC0(void* pArg1, void* pArg2)
{
    Object_145142FC0 tLocal1;
    Object_145142FC0* pLocal2 = &tLocal1;
    Object_145142FC0_1 tLocal3;
    void* pLocal4 = sub_0000000145142990(&tLocal3, sub_0000000145145A90(pLocal2, sub_0000000145145140(pArg2)));
    sub_000000014514E810(pLocal4, pArg1);
    sub_0000000140C8B890(&tLocal3);
    return pArg1;
}
