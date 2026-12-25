// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B35060;
struct Object_140B35060_1;
struct Object_140B35060_2;
struct Object_140B35060_3;
struct Object_140B35060_3
{
    void* _unk0x00[4];
};
struct Object_140B35060_2
{
    void* _unk0x00[3];
};
struct Object_140B35060_1
{
    char _unk0x00[0x46];
    unsigned short n46;                     // 0x46
};
struct Object_140B35060
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

bool sub_0000000140B34A70(void*, void*);   // 0x0000000140B34A70
void* sub_0000000140B37D60(void*, void*);   // 0x0000000140B37D60
void* sub_0000000140B386D0(void*, void*, void*);   // 0x0000000140B386D0

// 0x0000000140B35060
bool sub_0000000140B35060(Object_140B35060** pArg1, Object_140B35060_1* pArg2)
{
    void* pLocal1 = &(*pArg1)->n40;
    int nLocal2 = pArg2->n46;
    Object_140B35060_2 tLocal3;
    void* pLocal4 = sub_0000000140B386D0(pLocal1, &tLocal3, &nLocal2);
    void* pLocal5 = &(*pArg1)->n40;
    Object_140B35060_3 tLocal6;
    void* pLocal7 = sub_0000000140B37D60(pLocal5, &tLocal6);
    return sub_0000000140B34A70(pLocal4, pLocal7);
}
