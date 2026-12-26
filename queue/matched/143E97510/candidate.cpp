

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E97510;
struct Object_143E97510_1;
struct Object_143E97510_2;
struct Object_143E97510
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    char _unk0x10[0x48];
    unsigned int n58;                   // 0x58
};
struct Object_143E97510_1
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int a08[1];
};
struct Object_143E97510_2
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x8];
    int n14;                            // 0x14
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143EABB50(unsigned int, int);   // 0x0000000143EABB50

// 0x0000000143E97510
void* sFindCel(Object_143E97510* pArg1, Object_143E97510_1* pArg2, void* pArg3)
{
    pArg3 || (_wassert(L"lpbData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x400), 0);
    if (!pArg3)
    {
        return 0;
    }
    pArg2 || (_wassert(L"ptGfxBlock", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x405), 0);
    if (!pArg2)
    {
        return 0;
    }
    if ((unsigned int)pArg1->n00 >= (unsigned int)pArg2->n04)
    {
        LogWrite("SpriteCache", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x40C, "(ptCelContext->dwCel < ptGfxBlock->bNumCelsPerDir)");
        return 0;
    }
    Object_143E97510_2* pLocal1 = (Object_143E97510_2*)pArg3;
    int nLocal2 = 0;
    if (pArg1->n0C == 6 && pArg1->n08 & 2)
    {
        nLocal2 = sub_0000000143EABB50(pArg1->n58, pArg2->n03 - 1);
    }
    else
    {
        if (pArg1->n0C == 2)
        {
            nLocal2 = 0;
        }
        else
        {
            if (pArg1->n0C == 4)
            {
                nLocal2 = pArg1->n58;
            }
            else
            {
                nLocal2 = sub_0000000143EABB50(pArg1->n58, pArg2->n03 - 1);
            }
        }
    }
    if (nLocal2 >= pArg2->n03 - 1)
    {
        LogWrite("SpriteCache", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x42A, "sFindCel()  (nDirection >= (int)ptGfxBlock->bNumOffsets - 1)");
        nLocal2 < pArg2->n03 - 1 || (_wassert(L"nDirection < (int)ptGfxBlock->bNumOffsets - 1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x42B), 0);
        return 0;
    }
    int nLocal3 = pArg2->a08[nLocal2];
    if (nLocal3 < 0)
    {
        LogWrite("SpriteCache", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x432, "SpriteCache.cpp:sFindCel()  (nOffset < 0)");
        nLocal3 >= 0 || (_wassert(L"nOffset >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x433), 0);
        return 0;
    }
    int nLocal4 = 0;
    for (; nLocal4 <= pArg1->n00; ++nLocal4)
    {
        pLocal1 = (Object_143E97510_2*)(&((char*)pArg3)[nLocal3]);
        if (pLocal1->n00)
        {
            LogWrite("SpriteCache", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x43E, "SpriteCache.cpp:sFindCel()  (ptCel->dwFlags != 0)");
            !pLocal1->n00 || (_wassert(L"ptCel->dwFlags == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x43F), 0);
            return 0;
        }
        if (pLocal1->n04 > 256 || pLocal1->n08 > 256)
        {
            LogWrite("SpriteCache", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x444, "SpriteCache.cpp:sFindCel()  (ptCel->dwWidth > 256 || ptCel->dwHeight > 256)");
            pLocal1->n04 <= 256 && pLocal1->n08 <= 256 || (_wassert(L"ptCel->dwWidth <= 256 && ptCel->dwHeight <= 256", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x445), 0);
            return 0;
        }
        nLocal3 += (unsigned long long)(unsigned int)(pLocal1->n14 + pLocal1->n1C) + 35;
        if (nLocal3 < 0)
        {
            LogWrite("SpriteCache", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x44C, "SpriteCache.cpp:sFindCel():2  (nOffset < 0)");
            nLocal3 >= 0 || (_wassert(L"nOffset >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x44D), 0);
            return 0;
        }
    }
    return pLocal1;
}
