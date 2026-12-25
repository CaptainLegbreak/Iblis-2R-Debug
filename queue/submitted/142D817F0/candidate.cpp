// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D817F0;
struct Object_142D8DD50;
struct Object_142D8DD50_2;
struct Object_142D817F0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_0000000142D8A410(void*);   // 0x0000000142D8A410
void* sub_0000000142D8DD50(Object_142D8DD50*, Object_142D8DD50_2*);   // 0x0000000142D8DD50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D817F0
void* sub_0000000142D817F0(Object_142D817F0* pArg1, void* pArg2, void* pArg3)
{
    Object_142D817F0* pLocal1 = pArg1;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = *(void**)sub_0000000140F7EAB0(pArg2);
    sub_0000000140354F20(pLocal1, pLocal4, pLocal3);
    void* pLocal5 = &pArg1->nB8;
    sub_0000000142D8DD50((Object_142D8DD50*)pLocal5, (Object_142D8DD50_2*)sub_0000000142D8A410(pArg3));
    return pArg1;
}
