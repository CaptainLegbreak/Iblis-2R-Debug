// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411038B0;
struct Object_1411038B0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_00000001410BD910(void*, void*, void*);   // 0x00000001410BD910
void* sub_00000001411255E0(void*);   // 0x00000001411255E0

// 0x00000001411038B0
void* sub_00000001411038B0(Object_1411038B0* pArg1, void* pArg2, void* pArg3)
{
    Object_1411038B0* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    sub_00000001410BD910(pLocal1, &pLocal2, &pLocal3);
    pArg1->p18 = sub_00000001411255E0(pArg1);
    return pArg1;
}
