// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14393F2D0;

void* sub_00000001431F20F0(void*, void*);   // 0x00000001431F20F0
void* sub_000000014393DFC0(void*, float, void*, void*);   // 0x000000014393DFC0
void* sub_000000014393EF40(void*, void*);   // 0x000000014393EF40
float sub_000000014393F2D0(Object_14393F2D0*);   // 0x000000014393F2D0

// 0x000000014393DD10
void sub_000000014393DD10(void* pArg1, int nArg2, void*** pArg3, void** pArg4)
{
    float fLocal1 = sub_000000014393F2D0((Object_14393F2D0*)(&pArg3[0][0]));
    float fLocal2 = fLocal1;
    float fLocal3 = sub_000000014393F2D0((Object_14393F2D0*)(&pArg3[2][0]));
    float fLocal4 = fLocal3;
    for (int nLocal5 = 0; nLocal5 < nArg2; ++nLocal5)
    {
        float fLocal6 = fLocal2;
        fLocal2 = fLocal1;
        float fLocal7 = fLocal4;
        fLocal4 = fLocal3;
        if (nLocal5 < nArg2 - 1)
        {
            fLocal1 = sub_000000014393F2D0((Object_14393F2D0*)(&pArg3[0][nLocal5 + 1]));
            fLocal3 = sub_000000014393F2D0((Object_14393F2D0*)(&pArg3[2][nLocal5 + 1]));
        }
        float fLocal8 = 0.25f * (fLocal6 + fLocal1 + fLocal7 + fLocal3);
        float fLocal9 = 1.0f;
        float fLocal10 = *(float*)sub_000000014393EF40(&fLocal9, &fLocal8);
        Object_14393F2D0* pLocal11 = (Object_14393F2D0*)(&pArg3[1][nLocal5]);
        void* pLocal12 = &pArg4[nLocal5];
        float fLocal13 = sub_000000014393F2D0(pLocal11);
        if (fLocal13 > fLocal10)
        {
            float fLocal14 = 1.0f - (1.0f - fLocal10) * 0.25f;
            float fLocal15 = 1.0f;
            float fLocal16 = *(float*)sub_000000014393EF40(&fLocal15, &fLocal14);
            if (fLocal13 > fLocal16)
            {
                sub_000000014393DFC0(pLocal11, fLocal16 / fLocal13, pArg1, pLocal12);
                continue;
            }
        }
        sub_00000001431F20F0(pLocal12, pLocal11);
    }
}
