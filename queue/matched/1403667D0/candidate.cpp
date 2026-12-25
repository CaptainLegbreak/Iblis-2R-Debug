// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001415B8DB0(void*, float);   // 0x00000001415B8DB0

// 0x00000001403667D0
void sub_00000001403667D0(void* pArg1, int nArg2, int nArg3)
{
    float fLocal1 = nArg3 ? (float)nArg2 / (float)nArg3 : 0.0f;
    sub_00000001415B8DB0(pArg1, fLocal1);
}
