// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145047E90;
struct Object_145047E90
{
    void* _unk0x00[2];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0
void* sub_00000001406DBE20(void*);   // 0x00000001406DBE20
void* sub_0000000141A8EE20(void*);   // 0x0000000141A8EE20
void* sub_0000000141A8EE50(void*);   // 0x0000000141A8EE50
void* sub_0000000141A8F100(void*, void*);   // 0x0000000141A8F100
void* sub_0000000145044DD0(void*, unsigned char, void*, void*);   // 0x0000000145044DD0

// 0x0000000145047E90
void* sub_0000000145047E90(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140335550((void*)48, pArg2);
    unsigned char nLocal2;
    void* pLocal3 = &nLocal2;
    void* pLocal4 = sub_0000000140675ED0(pLocal3, sub_00000001406DBE20(pArg5));
    Object_145047E90 tLocal5;
    Object_145047E90* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000141A8F100(pLocal6, sub_0000000141A8EE50(pArg4));
    unsigned char nLocal8 = *(unsigned char*)sub_0000000141A8EE20(pArg3);
    unsigned char nLocal9 = nLocal8;
    unsigned char nLocal10 = nLocal9;
    return sub_0000000145044DD0(pLocal1, nLocal10, pLocal7, pLocal4);
}
