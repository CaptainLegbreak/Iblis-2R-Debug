// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450EB960;
struct Object_1450EB960
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    unsigned char n179;                     // 0x179
};

void* sub_0000000145089E20(void*, void*);   // 0x0000000145089E20
void* sub_0000000145097270(void*, void*);   // 0x0000000145097270

// 0x00000001450EB960
void* sub_00000001450EB960(Object_1450EB960** pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = (*pArg1)->n179;
    if (nArg4)
        nLocal1 = (*pArg1)->n178;
    if (nArg3)
        return sub_0000000145097270(pArg2, &nLocal1);
    return sub_0000000145089E20(pArg2, &nLocal1);
}
