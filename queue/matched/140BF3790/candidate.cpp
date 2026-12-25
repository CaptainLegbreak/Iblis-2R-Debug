// Finds the unit in range that comes after the last one by its number; the first one when there is none.
struct Object_140BF9FC0_1;
struct D2GameStrc;
struct UNIT;
struct D2NextTargetStrc
{
    void* hTarget;                          // 0x00
    int nTargetId;                          // 0x08
    void* hFirst;                           // 0x10
    int nLastId;                            // 0x18
    int nFirstId;                           // 0x1C
    int nCount;                             // 0x20
};
struct D2AuraCallbackStrc;
int sub_0000000140BF9FC0(Object_140BF9FC0_1*, UNIT*);   // 0x0000000140BF9FC0

void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90

// 0x0000000140BF3790
void* SKILLS_FindNextAuraTarget(void* pGame, void* pUnit, int nX, int nY, int nRange, int nFlags, int nLastId, void* pnCount)
{
    D2NextTargetStrc tSearch;
    tSearch.hTarget = nullptr;
    tSearch.nTargetId = -1;
    tSearch.hFirst = nullptr;
    tSearch.nLastId = nLastId;
    tSearch.nFirstId = nLastId;
    tSearch.nCount = 0;
    int dwFilter = 0xA783;
    dwFilter |= nFlags;
#line 1091 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    sub_0000000140BF3D90((D2GameStrc*)pGame, (UNIT*)pUnit, nX, nY, nRange, dwFilter, (void*)&sub_0000000140BF9FC0, &tSearch, 0, (void*)__FILE__, __LINE__);
    if (!tSearch.hTarget)
        tSearch.hTarget = tSearch.hFirst;
    if (pnCount)
        *(int*)pnCount = tSearch.nCount;
    return tSearch.hTarget;
}
