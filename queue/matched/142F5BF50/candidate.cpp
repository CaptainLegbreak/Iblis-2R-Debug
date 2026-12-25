// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct ModelAsset;
struct ModelAssetCacheTraits;
struct Object_142F5BF50;
struct Object_142F5BF50_1;
struct Object_142F5BF50_2;
struct Object_142F5BF50_2
{
    char _unk0x00[0x8];
};
struct Object_142F5BF50_1
{
    char _unk0x00[0x130];
};
struct Object_142F5BF50
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                     // 0x1A0
};
struct Buffer
{
    void* _unk0x00[2];
};
struct ModelAsset
{
    void Create(unsigned char, int, void*);   // 0x0000000142F5A910
};
struct ModelAssetCacheTraits
{
    bool TryParse(void*, int);   // 0x0000000142F5C260
};

void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
bool sub_00000001411194F0(void*, unsigned char, unsigned char);   // 0x00000001411194F0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900

// 0x0000000142F5BF50
bool sub_0000000142F5BF50(void* pArg1, int nArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 1;
    void* pLocal3 = sub_000000014110FCC0(pArg1);
    if (sub_00000001411194F0(pLocal3, 0, 1))
    {
        ModelAsset* pLocal4 = (ModelAsset*)sub_000000014110FCC0(pArg1);
        pLocal4->Create(1, nArg2, pArg3);
    }
    else if (((Object_142F5BF50*)sub_000000014110FCC0(pArg1))->n1A0)
    {
        void* pLocal5 = sub_00000001419855E0();
        Object_142F5BF50_1 tLocal6;
        sub_0000000140B45650(&tLocal6, sub_0000000141119B50(sub_000000014110FCC0(pArg1)));
        Buffer tLocal7;
        sub_0000000141985900(pLocal5, &tLocal7, &tLocal6, 0);
        sub_00000001404270D0(&tLocal6);
        while (!sub_00000001413AE720(sub_000000014110FCC0(pArg1)))
        {
            Object_142F5BF50_2 tLocal8;
            Object_142F5BF50_2* pLocal9 = &tLocal8;
            ((ModelAssetCacheTraits*)sub_0000000141549BC0(pLocal9, pArg1))->TryParse(&tLocal7, nArg2);
        }
        ReleaseBuffer(tLocal7);
    }
    else
    {
        bool bLocal10 = false;
        sub_0000000141066900(pArg1);
        return bLocal10;
    }
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp"
    D2_ASSERT_TEXT(sub_00000001413AE720(sub_000000014110FCC0(pArg1)), "asset->IsReady()");
    bool bLocal11 = true;
    sub_0000000141066900(pArg1);
    return bLocal11;
}
