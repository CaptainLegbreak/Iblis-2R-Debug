// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1413ABB70)(int, void*);
struct Object_1413ABB70;
struct Object_1413ABB70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001410E2020(void*);   // 0x00000001410E2020
void* sub_00000001410E20F0(void*);   // 0x00000001410E20F0
void* sub_00000001413AD520(void*);   // 0x00000001413AD520

// 0x00000001413ABB70
void sub_00000001413ABB70(Object_1413ABB70* pArg1, void* pArg2, void* pArg3)
{
    Fn_1413ABB70 pLocal1 = *(Fn_1413ABB70*)sub_00000001413AD520(&pArg1->n08);
    void* pLocal2 = *(void**)sub_00000001410E2020(pArg3);
    int nLocal3 = *(int*)sub_00000001410E20F0(pArg2);
    pLocal1(nLocal3, pLocal2);
}
