// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450EDDF0;
struct Object_1450EDDF0
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x3];
    unsigned char n17C;                     // 0x17C
};

int sub_0000000142B40820(void*);   // 0x0000000142B40820
void* sub_0000000145089C40(void*, void*);   // 0x0000000145089C40
void* sub_0000000145097120(void*, void*);   // 0x0000000145097120

// 0x00000001450EDDF0
void* sub_00000001450EDDF0(Object_1450EDDF0** pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    int nLocal1 = sub_0000000142B40820(&(*pArg1)->n17C);
    if (nArg4)
        nLocal1 = sub_0000000142B40820(&(*pArg1)->n178);
    if (nArg3)
        return sub_0000000145097120(pArg2, &nLocal1);
    return sub_0000000145089C40(pArg2, &nLocal1);
}
