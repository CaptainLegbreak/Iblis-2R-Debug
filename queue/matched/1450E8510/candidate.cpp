// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450E8510;
struct Object_1450E8510
{
    char _unk0x00[0x178];
    void* p178;                             // 0x178
    void* p180;                             // 0x180
};

void* sub_0000000145089DF0(void*, void*);   // 0x0000000145089DF0
void* sub_0000000145097240(void*, void*);   // 0x0000000145097240

// 0x00000001450E8510
void* sub_00000001450E8510(Object_1450E8510** pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    void* pLocal1 = (*pArg1)->p180;
    if (nArg4)
        pLocal1 = (*pArg1)->p178;
    if (nArg3)
        return sub_0000000145097240(pArg2, &pLocal1);
    return sub_0000000145089DF0(pArg2, &pLocal1);
}
