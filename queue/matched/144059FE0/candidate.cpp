// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144059FE0)(int, float, void*, void*);
struct Object_144059FE0;
struct Object_144059FE0_1;
struct Object_144059FE0_1
{
    void* _unk0x00[2];
};
struct Object_144059FE0
{
    void* _unk0x00[2];
};

void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_000000014060AE20(void*);   // 0x000000014060AE20
void* sub_0000000144059BB0(void*);   // 0x0000000144059BB0
void* sub_0000000144059BC0(void*);   // 0x0000000144059BC0
void* sub_000000014405BB70(void*, void*);   // 0x000000014405BB70
void* sub_000000014405C020(void*, void*);   // 0x000000014405C020

// 0x0000000144059FE0
void sub_0000000144059FE0(Fn_144059FE0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Fn_144059FE0 pLocal1 = *pArg1;
    Object_144059FE0 tLocal2;
    Object_144059FE0* pLocal3 = &tLocal2;
    void* pLocal4 = sub_000000014405C020(pLocal3, sub_0000000144059BC0(pArg5));
    Object_144059FE0_1 tLocal5;
    Object_144059FE0_1* pLocal6 = &tLocal5;
    void* pLocal7 = sub_000000014405BB70(pLocal6, sub_0000000144059BB0(pArg4));
    float fLocal8 = *(float*)sub_000000014060AE20(pArg3);
    int nLocal9 = *(int*)sub_00000001405038E0(pArg2);
    pLocal1(nLocal9, fLocal8, pLocal7, pLocal4);
}
