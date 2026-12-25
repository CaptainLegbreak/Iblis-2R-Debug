struct UNIT;

int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_000000014048E7B0(int, unsigned int, int, int);   // 0x000000014048E7B0
void* SOUNDINST_PlaySound(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0

// 0x000000014062BB40
void MISSILE_CltDoTimedSound(UNIT* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft(pArg1);
    if (nLocal1 == 150)
        sub_000000014048E7B0(0x19, 0, 0xfa0, 0);
    if (nLocal1 == 50)
        SOUNDINST_PlaySound(0x121e, 0, 0, 0, 0);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
