// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void GFXUTIL_SetMotionFlag10(void*, int);   // 0x00000001405F1630
void* sub_0000000140711A00(void*);   // 0x0000000140711A00
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x000000014070F270
void PLRSKILLS_StateClearMotion(void* pArg1, int nArg2)
{
    GFXUTIL_SetMotionFlag10(pArg1, 0);
    GFXUTIL_SetMotionVectorA(pArg1, 0, 0, 0);
    void* pLocal1 = sub_0000000140711A00(sub_0000000140A2E750());
    void* pLocal2 = pArg1;
    sub_00000001403A8B00(pLocal1, &pLocal2);
}
