// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DB3E30;
struct Object_142DB3E30_1;
struct Object_142DB3E30_1
{
    virtual void Slot0();
    virtual bool Slot1(void*);
};
struct Object_142DB3E30
{
    char _unk0x00[0x8];
    Object_142DB3E30_1 t08;                 // 0x08
};

void sub_0000000142DC9790(void*, int, void*, void*, int, void*);   // 0x0000000142DC9790

// 0x0000000142DB3E30
void* sub_0000000142DB3E30(Object_142DB3E30* pArg1, void* pArg2)
{
    if (pArg1 && !(&pArg1->t08)->Slot1(pArg2))
    {
        sub_0000000142DC9790(pArg1, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0xABA, (void*)"class PopcornFX::TBillboardingBatchInterface<class PopcornBatchTypes> *__cdecl SetupBillboardingBatch<class PopcornMeshBatch<class PopcornBatchTypes,class PopcornMeshPolicy>>(class PopcornMeshBatch<class PopcornBatchTypes,class PopcornMeshPolicy> *,const class PopcornBatchKey *)");
        return nullptr;
    }
    return pArg1;
}
