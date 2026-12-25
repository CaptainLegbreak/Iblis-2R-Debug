// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140641C90;
struct Object_140641C90_1;
struct Object_140641C90_2;
struct Object_140641C90_3;
struct Object_140641C90_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140641C90_2
{
    void* _unk0x00[3];
};
struct Object_140641C90_1
{
    void* _unk0x00[3];
};
struct Object_140641C90
{
    char _unk0x00[0x28];
};

void* sub_0000000140645430(void*, void*);   // 0x0000000140645430
float sub_00000001406455D0(void*);   // 0x00000001406455D0
bool sub_0000000140645A60(void*, void*);   // 0x0000000140645A60
void* sub_0000000140645B50(void*);   // 0x0000000140645B50
void* sub_0000000140646C90(void*, void*);   // 0x0000000140646C90
void* sub_0000000140648B80(void*, void*, void*);   // 0x0000000140648B80

// 0x0000000140641C90
void* sub_0000000140641C90(void* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = pArg1;
    Object_140641C90 tLocal3;
    sub_0000000140645430(&tLocal3, pArg2);
    Object_140641C90_1 tLocal4;
    sub_0000000140648B80(pLocal2, &tLocal4, &tLocal3);
    Object_140641C90_1* pLocal5 = &tLocal4;
    sub_00000001406455D0(&tLocal3);
    void* pLocal6 = pArg1;
    Object_140641C90_2 tLocal7;
    if (sub_0000000140645A60(pLocal5, sub_0000000140646C90(pLocal6, &tLocal7)))
        pLocal1 = &((Object_140641C90_3*)sub_0000000140645B50(pLocal5))->n28;
    return pLocal1;
}
