// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14504EE20;
struct Object_14504EE20_1;
struct Object_14504EE20_2;
struct Object_14504EE20_3;
struct Object_14504EE20_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14504EE20_2
{
    void* _unk0x00[3];
};
struct Object_14504EE20_1
{
    void* _unk0x00[3];
};
struct Object_14504EE20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000145051A80(void*, void*);   // 0x0000000145051A80
void* sub_0000000145051C80(void*);   // 0x0000000145051C80
void* sub_0000000145053F10(void*, void*);   // 0x0000000145053F10
void* sub_0000000145053FC0(void*, void*, void*);   // 0x0000000145053FC0
void* sub_0000000145054120(void*);   // 0x0000000145054120

// 0x000000014504EE20
void* sub_000000014504EE20(Object_14504EE20* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    Object_14504EE20_1 tLocal2;
    sub_0000000145053FC0(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n08;
    Object_14504EE20_2 tLocal4;
    if (sub_0000000145051A80(&tLocal2, sub_0000000145053F10(pLocal3, &tLocal4)))
        return sub_0000000145054120(&((Object_14504EE20_3*)sub_0000000145051C80(&tLocal2))->n28);
    return nullptr;
}
