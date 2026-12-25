// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern int g_0000000149D5E224;   // 0x0000000149D5E224
int GameGetFrameCount();   // 0x00000001403690F0
int sub_00000001404B35C0(void*, int);   // 0x00000001404B35C0
void sub_00000001404B3860(void*, int);   // 0x00000001404B3860
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int UnitGetNodeIndex(UNIT*);   // 0x00000001409F5EE0

// 0x00000001404B43E0
void UNITSND_PlayHitClassSound(void* pArg1)
{
    int nLocal1 = UnitGetNodeIndex((UNIT*)pArg1);
    int nLocal2 = sub_00000001404B35C0(pArg1, nLocal1);
    sub_0000000140601530(nLocal2, (UNIT*)pArg1, 0, 0, 0);
    sub_00000001404B3860(pArg1, GameGetFrameCount());
    g_0000000149D5E224 = GameGetFrameCount();
}
