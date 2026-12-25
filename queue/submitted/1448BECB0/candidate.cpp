// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448BECB0;
struct Object_1448BECB0
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_00000001448BEB30(void*, void*, void*, void*, void*);   // 0x00000001448BEB30
void* sub_00000001448BFAE0(void*);   // 0x00000001448BFAE0
void* sub_00000001448BFB00(void*);   // 0x00000001448BFB00
void* sub_00000001448BFB10(void*);   // 0x00000001448BFB10

// 0x00000001448BECB0
void* sub_00000001448BECB0(Object_1448BECB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_00000001448BFB10(pArg6);
    void* pLocal2 = sub_00000001448BFAE0(pArg5);
    void* pLocal3 = sub_000000014060AE50(pArg4);
    void* pLocal4 = sub_000000014052E040(pArg3);
    sub_00000001448BEB30(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p80 = *(void**)sub_00000001448BFB00(pArg2);
    return pArg1;
}
