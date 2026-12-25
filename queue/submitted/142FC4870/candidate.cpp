// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UnitAnimationStateMachine;

void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void sub_0000000142FC48D0(UnitAnimationStateMachine*, void*, void*);   // 0x0000000142FC48D0

// 0x0000000142FC4870
void sub_0000000142FC4870(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014054A7C0(sub_000000014049A420(pArg2));
    void* pLocal2 = sub_000000014049AB90(sub_000000014049A420(pArg2));
    sub_0000000142FC48D0((UnitAnimationStateMachine*)pArg1, pLocal2, pLocal1);
}
