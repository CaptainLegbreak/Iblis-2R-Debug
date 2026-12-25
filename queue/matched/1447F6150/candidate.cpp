// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1447F6150;
struct Object_1447F6150
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_00000001447FAFC0(void*);   // 0x00000001447FAFC0
void* sub_00000001447FB070(void*);   // 0x00000001447FB070
void* sub_00000001447FE120(void*, void*, void*, void*);   // 0x00000001447FE120

// 0x00000001447F6150
void* sub_00000001447F6150(Object_1447F6150* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_00000001447FAFC0(pArg5);
    void* pLocal2 = sub_000000014060AE50(pArg4);
    void* pLocal3 = sub_000000014052E040(pArg3);
    sub_00000001447FE120(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->p70 = *(void**)sub_00000001447FB070(pArg2);
    return pArg1;
}
