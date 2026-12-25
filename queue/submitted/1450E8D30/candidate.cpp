// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450E8D30;
struct Object_1450E8D30
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    unsigned char n179;                     // 0x179
};

bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void* sub_0000000145089E20(void*, void*);   // 0x0000000145089E20
void* sub_0000000145097270(void*, void*);   // 0x0000000145097270

// 0x00000001450E8D30
void* sub_00000001450E8D30(Object_1450E8D30** pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    bool bLocal1 = sub_000000014033AD00(&(*pArg1)->n179);
    if (nArg4)
        bLocal1 = sub_000000014033AD00(&(*pArg1)->n178);
    if (nArg3)
        return sub_0000000145097270(pArg2, &bLocal1);
    return sub_0000000145089E20(pArg2, &bLocal1);
}
