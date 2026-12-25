// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B35150;
struct Object_140B35150_1;
struct Object_140B35150_2;
struct Object_140B35150_2
{
    void* _unk0x00[4];
};
struct Object_140B35150_1
{
    void* _unk0x00[3];
};
struct Object_140B35150
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

bool sub_0000000140B34A70(void*, void*);   // 0x0000000140B34A70
void* sub_0000000140B37D60(void*, void*);   // 0x0000000140B37D60
void* sub_0000000140B386D0(void*, void*, void*);   // 0x0000000140B386D0

// 0x0000000140B35150
bool sub_0000000140B35150(Object_140B35150** pArg1, short* pArg2)
{
    void* pLocal1 = &(*pArg1)->n20;
    int nLocal2 = *pArg2;
    Object_140B35150_1 tLocal3;
    void* pLocal4 = sub_0000000140B386D0(pLocal1, &tLocal3, &nLocal2);
    void* pLocal5 = &(*pArg1)->n20;
    Object_140B35150_2 tLocal6;
    void* pLocal7 = sub_0000000140B37D60(pLocal5, &tLocal6);
    return sub_0000000140B34A70(pLocal4, pLocal7);
}
