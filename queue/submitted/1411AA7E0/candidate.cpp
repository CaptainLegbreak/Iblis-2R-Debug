// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct EntityContainerDefinition;
struct Object_1411AA7E0;
struct Object_1411AA7E0
{
    void* _unk0x00[5];
};
struct EntityContainerDefinition
{
    void Populate(void*, void*);   // 0x0000000141702A00
};

void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void* sub_0000000141186AC0(void*, void*);   // 0x0000000141186AC0
void* sub_0000000141235030(void*, int);   // 0x0000000141235030

// 0x00000001411AA7E0
void* sub_00000001411AA7E0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000141235030(pArg1, nArg2);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    void* pLocal4 = sub_000000014108FAF0(pLocal3, pArg4);
    Object_1411AA7E0 tLocal5;
    Object_1411AA7E0* pLocal6 = &tLocal5;
    EntityContainerDefinition* pLocal7 = (EntityContainerDefinition*)sub_0000000141186AC0(pLocal6, pLocal1);
    pLocal7->Populate(pArg3, pLocal4);
    void* pLocal8 = pLocal1;
    sub_0000000141035170(pArg4);
    return pLocal8;
}
