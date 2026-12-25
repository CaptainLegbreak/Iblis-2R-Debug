// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429E6200;
struct Object_1429E6200
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429E6200
void sub_00000001429E6200(unsigned char* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = nArg3 - nArg5;
    Object_1429E6200 tLocal2;
    memset(&tLocal2, 0, 8);
    for (int nLocal3 = 0; nLocal3 < nArg2; ++nLocal3)
    {
        memset(&tLocal2, 0, (unsigned long long)(unsigned int)nArg5);
        unsigned int nLocal4 = 0;
        int nLocal5;
        switch (nArg5)
        {
        case 2:
            nLocal5 = 0;
            for (; nLocal5 <= nLocal1; ++nLocal5)
            {
                nLocal4 += pArg1[nLocal5 * nArg4] - tLocal2.an00[nLocal5 & 7];
                tLocal2.an00[(unsigned long long)(unsigned int)(nLocal5 + nArg5 & 7)] = pArg1[nLocal5 * nArg4];
                pArg1[nLocal5 * nArg4] = (unsigned char)(nLocal4 / 2);
            }
            break;
        case 3:
            nLocal5 = 0;
            for (; nLocal5 <= nLocal1; ++nLocal5)
            {
                nLocal4 += pArg1[nLocal5 * nArg4] - tLocal2.an00[nLocal5 & 7];
                tLocal2.an00[(unsigned long long)(unsigned int)(nLocal5 + nArg5 & 7)] = pArg1[nLocal5 * nArg4];
                pArg1[nLocal5 * nArg4] = (unsigned char)(nLocal4 / 3);
            }
            break;
        case 4:
            nLocal5 = 0;
            for (; nLocal5 <= nLocal1; ++nLocal5)
            {
                nLocal4 += pArg1[nLocal5 * nArg4] - tLocal2.an00[nLocal5 & 7];
                tLocal2.an00[(unsigned long long)(unsigned int)(nLocal5 + nArg5 & 7)] = pArg1[nLocal5 * nArg4];
                pArg1[nLocal5 * nArg4] = (unsigned char)(nLocal4 / 4);
            }
            break;
        case 5:
            nLocal5 = 0;
            for (; nLocal5 <= nLocal1; ++nLocal5)
            {
                nLocal4 += pArg1[nLocal5 * nArg4] - tLocal2.an00[nLocal5 & 7];
                tLocal2.an00[(unsigned long long)(unsigned int)(nLocal5 + nArg5 & 7)] = pArg1[nLocal5 * nArg4];
                pArg1[nLocal5 * nArg4] = (unsigned char)(nLocal4 / 5);
            }
            break;
        default:
            nLocal5 = 0;
            for (; nLocal5 <= nLocal1; ++nLocal5)
            {
                nLocal4 += pArg1[nLocal5 * nArg4] - tLocal2.an00[nLocal5 & 7];
                tLocal2.an00[(unsigned long long)(unsigned int)(nLocal5 + nArg5 & 7)] = pArg1[nLocal5 * nArg4];
                pArg1[nLocal5 * nArg4] = (unsigned char)(nLocal4 / nArg5);
            }
        }
        for (; nLocal5 < nArg3; ++nLocal5)
        {
            do
            {
                (void)(!pArg1[nLocal5 * nArg4] || (_wassert((wchar_t const*)L"pixels[i*stride_in_bytes] == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xF7F), 0));
            } while (0);
            nLocal4 -= tLocal2.an00[nLocal5 & 7];
            pArg1[nLocal5 * nArg4] = (unsigned char)(nLocal4 / nArg5);
        }
        ++pArg1;
    }
}
