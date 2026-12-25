// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450E9A70;
struct Object_1450E9A70
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                     // 0x180
};

void* sub_0000000145089DF0(void*, void*);   // 0x0000000145089DF0
void* sub_0000000145097240(void*, void*);   // 0x0000000145097240
void* sub_00000001450D7AB0(void*);   // 0x00000001450D7AB0

// 0x00000001450E9A70
void* sub_00000001450E9A70(Object_1450E9A70** pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    void* pLocal1 = sub_00000001450D7AB0(&(*pArg1)->n180);
    if (nArg4)
        pLocal1 = sub_00000001450D7AB0(&(*pArg1)->n178);
    if (nArg3)
        return sub_0000000145097240(pArg2, &pLocal1);
    return sub_0000000145089DF0(pArg2, &pLocal1);
}
