// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E94D20;
struct Object_143E94DD0;
struct Object_143E94DD0_1;
struct Object_143E94DD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    char _unk0x38[0x24];
    int n5C;                            // 0x5C
};
struct Object_143E94DD0_1
{
    unsigned char n00;                  // 0x00
};

extern int g_0000000149C860A0;   // 0x0000000149C860A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" char* strcpy(char*, const char*);
void sub_0000000143E94D20(Object_143E94D20*, char**);   // 0x0000000143E94D20

// 0x0000000143E94DD0
int D2CMPSpriteBuildName(Object_143E94DD0* pArg1, void* pArg2)
{
    switch (pArg1->n0C)
    {
    case 4:
        pArg1->p30 || (_wassert(L"ptCelContext->tUnitInfo.pszFileName", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 235), 0);
        (char)((unsigned char*)pArg1->p30)[0] || (_wassert(L"ptCelContext->tUnitInfo.pszFileName[0]", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 236), 0);
        if (!pArg1->p30)
        {
            ((unsigned char*)pArg2)[0] = 0;
            return 0;
        }
        strcpy((char*)pArg2, (const char*)pArg1->p30);
        break;
    case 3:
        pArg1->p30 || (_wassert(L"ptCelContext->tUnitInfo.pszFileName", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 247), 0);
        if (!pArg1->p30)
        {
            ((unsigned char*)pArg2)[0] = 0;
            return 0;
        }
        if (g_0000000149C860A0)
        {
            pArg1->n5C |= 1;
        }
        strcpy((char*)pArg2, (const char*)pArg1->p30);
        break;
    case 6:
        if (pArg1->n08 & 2)
        {
            pArg1->p30 || (_wassert(L"ptCelContext->tUnitInfo.pszFileName", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 264), 0);
            if (!pArg1->p30)
            {
                ((unsigned char*)pArg2)[0] = 0;
                return 0;
            }
            switch (pArg1->n18)
            {
            case 122:
                break;
            default:
                if (g_0000000149C860A0)
                {
                    pArg1->n5C |= 1;
                }
            }
            strcpy((char*)pArg2, (const char*)pArg1->p30);
        }
        else
        {
            ((unsigned char*)pArg2)[0] = 0;
            return 0;
        }
        break;
    case 0:
    case 1:
    case 2:
    {
        Object_143E94DD0_1* pLocal1 = (Object_143E94DD0_1*)pArg2;
        int nLocal2 = pArg1->n1C;
        sub_0000000143E94D20((Object_143E94D20*)(&nLocal2), (char**)(&pLocal1));
        nLocal2 = pArg1->n20;
        sub_0000000143E94D20((Object_143E94D20*)(&nLocal2), (char**)(&pLocal1));
        nLocal2 = pArg1->n24;
        sub_0000000143E94D20((Object_143E94D20*)(&nLocal2), (char**)(&pLocal1));
        nLocal2 = pArg1->n28;
        sub_0000000143E94D20((Object_143E94D20*)(&nLocal2), (char**)(&pLocal1));
        nLocal2 = pArg1->n2C;
        sub_0000000143E94D20((Object_143E94D20*)(&nLocal2), (char**)(&pLocal1));
        pLocal1->n00 = 0;
        int nLocal3 = g_0000000149C860A0;
        switch (pArg1->n0C)
        {
        case 0:
            break;
        case 1:
        {
            switch (pArg1->n10)
            {
            case 243:
            case 284:
            case 333:
            case 544:
            case 559:
            case 570:
            case 705:
            case 709:
            {
                switch (pArg1->n14)
                {
                case 0:
                {
                    nLocal3 = 0;
                }
                }
                break;
            }
            case 242:
            case 251:
            case 367:
            case 521:
            case 704:
            {
                nLocal3 = 0;
            }
            }
            break;
        }
        case 2:
        {
            switch (pArg1->n10)
            {
            case 342:
            case 563:
            {
                nLocal3 = 0;
            }
            }
        }
        }
        if (nLocal3)
        {
            pArg1->n5C |= 1;
        }
        break;
    }
    default:
        ((unsigned char*)pArg2)[0] = 0;
        return 0;
    }
    return 1;
}
