// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419DCA60;
struct Object_1419DCA60
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_00000001419DE5F0(void*);   // 0x00000001419DE5F0
void* sub_00000001419DEE10(void*, void*);   // 0x00000001419DEE10

// 0x00000001419DCA60
void* sub_00000001419DCA60(Object_1419DCA60* pArg1, void* pArg2, void* pArg3)
{
    Object_1419DCA60* pLocal1 = pArg1;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = *(void**)sub_0000000140F7EAB0(pArg2);
    sub_00000001403353E0(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    void* pLocal5 = &pArg1->n28;
    sub_00000001419DEE10(pLocal5, sub_00000001419DE5F0(pArg3));
    return pArg1;
}
