// The explosive potion's hit on the ground is the exploding javelin's.
struct D2GameStrc;
struct UNIT;

int MISSMODE_SrvHit44_ExplodingJavelin(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C39E40

// 0x0000000140C3A180
int MISSMODE_SrvHit03_ExplosivePotion_BombOnGround(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    if (!hTarget)
        return MISSMODE_SrvHit44_ExplodingJavelin(ptGame, hMissile, hTarget);
    else
        return 0;
}
