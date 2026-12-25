// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
int sub_0000000142996300(int);   // 0x0000000142996300
int sub_000000014299E8C0(int, int);   // 0x000000014299E8C0
void sub_00000001429CCD20(void*, void*, void*, int, float, int);   // 0x00000001429CCD20
float sub_00000001429D6540(float, float);   // 0x00000001429D6540
float sub_00000001429E6C00(float, float, float);   // 0x00000001429E6C00

// 0x00000001429D6A60
void sub_00000001429D6A60(void* pArg1, void* pArg2, void* pArg3, int nArg4, float fArg5, float fArg6, float fArg7, int nArg8)
{
    if ((unsigned int)(nArg4 & 0xFF000000) >> 24 < 255)
    {
        int nLocal1 = sub_0000000142996300(sub_000000014299E8C0(-3355444, nArg4));
        int nLocal2 = sub_0000000142996300(sub_000000014299E8C0(-8355712, nArg4));
        sub_00000001429CCD20(pArg1, &pArg2, &pArg3, nLocal1, fArg7, nArg8);
        int nLocal3 = 0;
        for (float fLocal4 = *(float*)((char*)&pArg2 + 4) + *(float*)((char*)&fArg6 + 4); *(float*)((char*)&pArg3 + 4) > fLocal4; fLocal4 += fArg5, ++nLocal3)
        {
            float fLocal5 = sub_00000001429E6C00(fLocal4, *(float*)((char*)&pArg2 + 4), *(float*)((char*)&pArg3 + 4));
            float fLocal6 = sub_00000001429D6540(fLocal4 + fArg5, *(float*)((char*)&pArg3 + 4));
            if (fLocal5 >= fLocal6)
                continue;
            for (float fLocal7 = *(float*)&pArg2 + fArg6 + (float)(nLocal3 & 1) * fArg5; *(float*)&pArg3 > fLocal7; fLocal7 += fArg5 * 2.0f)
            {
                float fLocal8 = sub_00000001429E6C00(fLocal7, *(float*)&pArg2, *(float*)&pArg3);
                float fLocal9 = sub_00000001429D6540(fLocal7 + fArg5, *(float*)&pArg3);
                if (fLocal8 >= fLocal9)
                    continue;
                int nLocal10 = 0;
                if (*(float*)((char*)&pArg2 + 4) >= fLocal5)
                {
                    if (*(float*)&pArg2 >= fLocal8)
                        nLocal10 |= 1;
                    if (fLocal9 >= *(float*)&pArg3)
                        nLocal10 |= 2;
                }
                if (fLocal6 >= *(float*)((char*)&pArg3 + 4))
                {
                    if (*(float*)&pArg2 >= fLocal8)
                        nLocal10 |= 4;
                    if (fLocal9 >= *(float*)&pArg3)
                        nLocal10 |= 8;
                }
                nLocal10 &= nArg8;
                int nLocal11 = nLocal10;
                float fLocal12;
                if (nLocal10 != 0)
                    fLocal12 = fArg7;
                else
                    fLocal12 = 0.0f;
                void* pLocal13;
                void* pLocal14 = sub_00000001403D4670((Object_1403D4670*)(&pLocal13), fLocal9, fLocal6);
                void* pLocal15;
                void* pLocal16 = sub_00000001403D4670((Object_1403D4670*)(&pLocal15), fLocal8, fLocal5);
                sub_00000001429CCD20(pArg1, pLocal16, pLocal14, nLocal2, fLocal12, nLocal11);
            }
        }
        return;
    }
    sub_00000001429CCD20(pArg1, &pArg2, &pArg3, nArg4, fArg7, nArg8);
}
