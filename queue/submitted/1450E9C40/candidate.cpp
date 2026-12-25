// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450E9C40;
struct Object_1450E9C40
{
    char _unk0x00[0x178];
    int n178;                               // 0x178
    int n17C;                               // 0x17C
};

void* sub_0000000145089CD0(void*, void*);   // 0x0000000145089CD0
void* sub_00000001450971B0(void*, void*);   // 0x00000001450971B0

// 0x00000001450E9C40
void* sub_00000001450E9C40(Object_1450E9C40** pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    int nLocal1 = (*pArg1)->n17C;
    if (nArg4)
        nLocal1 = (*pArg1)->n178;
    if (nArg3)
        return sub_00000001450971B0(pArg2, &nLocal1);
    return sub_0000000145089CD0(pArg2, &nLocal1);
}
