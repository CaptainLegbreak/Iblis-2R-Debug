// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B00B0;
struct Object_1415FF140;
struct Object_1415FF140
{
    void* p00;                              // 0x00
    char _unk0x08[0x6C0];
    unsigned char n6C8;                     // 0x6C8
    char _unk0x6C9[0x147];
    unsigned char n810;                     // 0x810
    char _unk0x811[0xAF];
    unsigned char n8C0;                     // 0x8C0
    char _unk0x8C1[0xAF];
    unsigned char n970;                     // 0x970
    char _unk0x971[0xB8F];
    unsigned char n1500;                    // 0x1500
    char _unk0x1501[0xB8F];
    unsigned char n2090;                    // 0x2090
    char _unk0x2091[0x22F];
    void* p22C0;                            // 0x22C0
};

extern char g_0000000145FA9680[];   // 0x0000000145FA9680
void* Control_14064A530(void*, void*, void*);   // 0x00000001408CC820
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001415B9AE0(Object_1415B00B0*, void*, void*);   // 0x00000001415B9AE0
void* Object_1416995A0(void*, void*, void*);   // 0x00000001415FF040
void* Object_141698E60(void*, void*, void*);   // 0x00000001415FF0C0
void* sub_00000001415FF140(Object_1415FF140*, void*, void*);   // 0x00000001415FF140

// 0x00000001415FDAB0
void* sub_00000001415FDAB0(Object_1415FF140* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415FF140(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA9680;
    void* pLocal1 = &pArg1->n6C8;
    Object_1416995A0(pLocal1, (void*)"background", pArg1);
    Object_1415B00B0* pLocal2 = (Object_1415B00B0*)(&pArg1->n810);
    sub_00000001415B9AE0(pLocal2, (void*)"backgroundShading", pArg1);
    Object_1415B00B0* pLocal3 = (Object_1415B00B0*)(&pArg1->n8C0);
    sub_00000001415B9AE0(pLocal3, (void*)"progressShading", pArg1);
    void* pLocal4 = &pArg1->n970;
    Object_141698E60(pLocal4, (void*)"LeftArrow", pArg1);
    void* pLocal5 = &pArg1->n1500;
    Object_141698E60(pLocal5, (void*)"RightArrow", pArg1);
    void* pLocal6 = &pArg1->n2090;
    Control_14064A530(pLocal6, (void*)"ValueText", pArg1);
    pArg1->p22C0 = nullptr;
    return pArg1;
}
