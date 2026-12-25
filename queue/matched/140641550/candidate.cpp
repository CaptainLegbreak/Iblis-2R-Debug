// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140641550;
struct Object_140641550_1;
struct Object_140641550_2;
struct Object_140641550_2
{
    void* _unk0x00[3];
};
struct Object_140641550_1
{
    void* _unk0x00[3];
};
struct Object_140641550
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

bool sub_00000001404778A0(void*, void*);   // 0x00000001404778A0
// iblis: differs its result is used here
void* sub_0000000140646E50(void*, void*);   // 0x0000000140646E50
void* sub_00000001406497E0(void*, void*, void*);   // 0x00000001406497E0

// 0x0000000140641550
bool sub_0000000140641550(Object_140641550* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n58;
    Object_140641550_1 tLocal2;
    void* pLocal3 = sub_00000001406497E0(pLocal1, &tLocal2, pArg2);
    void* pLocal4 = &pArg1->n58;
    Object_140641550_2 tLocal5;
    void* pLocal6 = sub_0000000140646E50(pLocal4, &tLocal5);
    return sub_00000001404778A0(pLocal3, pLocal6);
}
