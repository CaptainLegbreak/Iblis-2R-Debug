// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BBFBB0;
struct Object_143BBFBB0
{
    char _unk0x00[0x54];
    int n54;                            // 0x54
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
float sub_0000000143BBBF40(float);   // 0x0000000143BBBF40
float sub_0000000143BBBFF0(float);   // 0x0000000143BBBFF0
bool sub_0000000143BBC060(float);   // 0x0000000143BBC060

// 0x0000000143BBFBB0
int sub_0000000143BBFBB0(Object_143BBFBB0* pArg1, int nArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1;
    int nLocal5;
    if (!(pArg1->n54 & 1))
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            int nLocal2 = nLocal1 * nArg5;
            float fLocal3 = ((float*)pArg4)[nLocal2 + nArg6];
            float fLocal4 = fLocal3 != 0.0f ? 1.0f / fLocal3 : 0.0f;
            nLocal5 = 0;
            for (; nLocal5 < nArg5; ++nLocal5)
            {
                if (nLocal5 != nArg6)
                {
                    ((float*)pArg4)[nLocal2 + nLocal5] *= fLocal4;
                }
            }
        }
    }
    nLocal1 = 0;
    int nLocal6 = 0;
    unsigned short aLocal7[64];
    for (; nLocal1 < nArg5; ++nLocal1)
    {
        if (nLocal1 != nArg6 || pArg1->n54 & 2)
        {
            aLocal7[nLocal6] = *(unsigned short*)((char*)&nLocal1 + 0);
            ++nLocal6;
        }
    }
    switch (nArg7)
    {
    case 0:
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            int nLocal8 = nLocal1 * nArg5;
            nLocal5 = 0;
            for (; nLocal5 < nArg5; ++nLocal5)
            {
                int nLocal9 = nLocal8 + nLocal5;
                ((unsigned char*)pArg3)[nLocal9] = (unsigned char)(int)((double)(sub_0000000143BBBF40(((float*)pArg4)[nLocal9]) * 255.0f) + 0.5);
            }
        }
        break;
    }
    case 1:
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            int nLocal10 = nLocal1 * nArg5;
            nLocal5 = 0;
            for (; nLocal5 < nLocal6; ++nLocal5)
            {
                int nLocal11 = nLocal10 + aLocal7[nLocal5];
                ((unsigned char*)pArg3)[nLocal11] = (unsigned char)sub_0000000143BBC060(((float*)pArg4)[nLocal11]);
            }
            if (!(pArg1->n54 & 2))
            {
                ((unsigned char*)pArg3)[nLocal10 + nArg6] = (unsigned char)(int)((double)(sub_0000000143BBBF40(((float*)pArg4)[nLocal10 + nArg6]) * 255.0f) + 0.5);
            }
        }
        break;
    }
    case 2:
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            int nLocal12 = nLocal1 * nArg5;
            nLocal5 = 0;
            for (; nLocal5 < nArg5; ++nLocal5)
            {
                int nLocal13 = nLocal12 + nLocal5;
                ((unsigned short*)pArg3)[nLocal13] = (unsigned short)(int)((double)(sub_0000000143BBBF40(((float*)pArg4)[nLocal13]) * 65535.0f) + 0.5);
            }
        }
        break;
    }
    case 3:
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            int nLocal14 = nLocal1 * nArg5;
            nLocal5 = 0;
            for (; nLocal5 < nLocal6; ++nLocal5)
            {
                int nLocal15 = nLocal14 + aLocal7[nLocal5];
                ((unsigned short*)pArg3)[nLocal15] = (unsigned short)(int)((double)(sub_0000000143BBBFF0(sub_0000000143BBBF40(((float*)pArg4)[nLocal15])) * 65535.0f) + 0.5);
            }
            if (!(pArg1->n54 & 2))
            {
                ((unsigned short*)pArg3)[nLocal14 + nArg6] = (unsigned short)(int)((double)(sub_0000000143BBBF40(((float*)pArg4)[nLocal14 + nArg6]) * 65535.0f) + 0.5);
            }
        }
        break;
    }
    case 4:
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            int nLocal16 = nLocal1 * nArg5;
            nLocal5 = 0;
            for (; nLocal5 < nArg5; ++nLocal5)
            {
                int nLocal17 = nLocal16 + nLocal5;
                ((int*)pArg3)[nLocal17] = (int)(long long)((double)sub_0000000143BBBF40(((float*)pArg4)[nLocal17]) * 4294967295.0 + 0.5);
            }
        }
        break;
    }
    case 5:
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            int nLocal18 = nLocal1 * nArg5;
            nLocal5 = 0;
            for (; nLocal5 < nLocal6; ++nLocal5)
            {
                int nLocal19 = nLocal18 + aLocal7[nLocal5];
                ((int*)pArg3)[nLocal19] = (int)(long long)((double)sub_0000000143BBBFF0(sub_0000000143BBBF40(((float*)pArg4)[nLocal19])) * 4294967295.0 + 0.5);
            }
            if (!(pArg1->n54 & 2))
            {
                ((int*)pArg3)[nLocal18 + nArg6] = (int)((double)sub_0000000143BBBF40(((float*)pArg4)[nLocal18 + nArg6]) * 4294967295.0 + 0.5);
            }
        }
        break;
    }
    case 6:
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            int nLocal20 = nLocal1 * nArg5;
            nLocal5 = 0;
            for (; nLocal5 < nArg5; ++nLocal5)
            {
                int nLocal21 = nLocal20 + nLocal5;
                ((float*)pArg3)[nLocal21] = ((float*)pArg4)[nLocal21];
            }
        }
        break;
    }
    case 7:
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            int nLocal22 = nLocal1 * nArg5;
            nLocal5 = 0;
            for (; nLocal5 < nLocal6; ++nLocal5)
            {
                int nLocal23 = nLocal22 + aLocal7[nLocal5];
                ((float*)pArg3)[nLocal23] = sub_0000000143BBBFF0(((float*)pArg4)[nLocal23]);
            }
            if (!(pArg1->n54 & 2))
            {
                ((float*)pArg3)[nLocal22 + nArg6] = ((float*)pArg4)[nLocal22 + nArg6];
            }
        }
        break;
    }
    default:
        if ("Unknown type/colorspace/channels combination.")
        {
            _wassert(L"!\"Unknown type/colorspace/channels combination.\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x743);
            return 0;
        }
    }
}
