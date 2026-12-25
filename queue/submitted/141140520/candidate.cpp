struct UnitTranslationLayer;
struct Object_14033A3B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    char _unk0x02;
    char _unk0x03;
    char _unk0x04;
    char _unk0x05;
    char _unk0x06;
    char _unk0x07;
    void* p08;                              // 0x08
};

extern char g_0000000145E6E1B0[];   // 0x0000000145E6E1B0
namespace tracy
{
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void UpdateTraversalAnimation(UnitTranslationLayer*);   // 0x0000000141140590
void UpdateMoveAnimation(UnitTranslationLayer*);   // 0x00000001411406F0
void UpdateFidgetAnimation(void*);   // 0x0000000141140650
void UpdateAnimationTransitions(UnitTranslationLayer*);   // 0x00000001411407B0
void UpdateAnimationLayers(UnitTranslationLayer*);   // 0x0000000141140870

struct UnitTranslationLayer
{
    void UpdateAnimation();
};

// 0x0000000141140520
void UnitTranslationLayer::UpdateAnimation()
{
    Object_14033A3B0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145E6E1B0, 1);
    UpdateTraversalAnimation(this);
    UpdateMoveAnimation(this);
    UpdateFidgetAnimation(this);
    UpdateAnimationTransitions(this);
    UpdateAnimationLayers(this);
    sub_000000014033AAB0(&tLocal1);
}
