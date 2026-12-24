struct IAllocator_140A9F370 { virtual void Slot0(); virtual void Slot1(); virtual void* Slot2(void* pA, void* pB, void* pC); };
IAllocator_140A9F370* sub_00000001436E8960();   // 0x00000001436E8960
// 0x00000001434CF3B0
void* sub_00000001434CF3B0(void* pUnused, void* pA, void* pB, void* pC)
{
    return sub_00000001436E8960()->Slot2(pA, pB, pC);
}
