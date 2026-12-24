// Accessor shape read from the disassembly.

struct D2GameStrc;
struct UNIT;
struct AiPetTargetSearch;
void sub_0000000140672460(D2GameStrc* pGame, UNIT* pUnit, AiPetTargetSearch* pSearch);   // 0x0000000140672460

// 0x0000000140672810
void sub_0000000140672810(void* pArg0, void* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000140672460((D2GameStrc*)pArg0, (UNIT*)pArg2, (AiPetTargetSearch*)pArg3);
}
