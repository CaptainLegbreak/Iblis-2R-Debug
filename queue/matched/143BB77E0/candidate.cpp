// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BB70F0;
struct Object_143BB77E0;
struct Object_143BB77E0_1;
struct Object_143BB77E0
{
    int n00;                            // 0x00
};
struct Object_143BB77E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};

extern int g_0000000149C755A8;   // 0x0000000149C755A8
extern int g_0000000149C755AC;   // 0x0000000149C755AC
extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int abs(int);   // 0x0000000143AAECE0
extern "C" void free(void*);
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
void* sub_0000000143BB5AF0(void*, int, void*, int);   // 0x0000000143BB5AF0
void sub_0000000143BB70F0(Object_143BB70F0*, int);   // 0x0000000143BB70F0
void sub_0000000143BB7290(void*, int, int, int, int, int, int, void*);   // 0x0000000143BB7290

// 0x0000000143BB77E0
void* sub_0000000143BB77E0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, Object_143BB77E0* pArg6)
{
    int nLocal1 = g_0000000149C755AC;
    int aLocal15[] = { -1, 0, 4, 2, 6 };
    unsigned char aLocal14[] = { 137, 80, 78, 71, 13, 10, 26, 10 };
    if (!nArg2)
    {
        nArg2 = nArg3 * nArg5;
    }
    if (nLocal1 >= 5)
    {
        nLocal1 = -1;
    }
    void* pLocal2 = sub_0000000143AE6080((long long)((nArg3 * nArg5 + 1) * nArg4));
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal3 = sub_0000000143AE6080((long long)(nArg3 * nArg5));
    if (!pLocal3)
    {
        free(pLocal2);
        return 0;
    }
    int nLocal4 = 0;
    for (; nLocal4 < nArg4; ++nLocal4)
    {
        int nLocal5;
        if (nLocal1 > -1)
        {
            nLocal5 = nLocal1;
            sub_0000000143BB7290(pArg1, nArg2, nArg3, nArg4, nLocal4, nArg5, nLocal1, pLocal3);
        }
        else
        {
            int nLocal6 = 0;
            int nLocal7 = 0x7FFFFFFF;
            nLocal5 = 0;
            for (; nLocal5 < 5; ++nLocal5)
            {
                sub_0000000143BB7290(pArg1, nArg2, nArg3, nArg4, nLocal4, nArg5, nLocal5, pLocal3);
                int nLocal8 = 0;
                int nLocal9 = 0;
                for (; nLocal9 < nArg3 * nArg5; ++nLocal9)
                {
                    nLocal8 += abs((char)((unsigned char*)pLocal3)[nLocal9]);
                }
                if (nLocal8 < nLocal7)
                {
                    nLocal7 = nLocal8;
                    nLocal6 = nLocal5;
                }
            }
            if (nLocal5 != nLocal6)
            {
                sub_0000000143BB7290(pArg1, nArg2, nArg3, nArg4, nLocal4, nArg5, nLocal6, pLocal3);
                nLocal5 = nLocal6;
            }
        }
        ((unsigned char*)pLocal2)[nLocal4 * (nArg3 * nArg5 + 1)] = *(unsigned char*)((char*)&nLocal5 + 0);
        memcpy((char*)pLocal2 + (nLocal4 * (nArg3 * nArg5 + 1)) + 1, pLocal3, (long long)(nArg3 * nArg5));
    }
    free(pLocal3);
    int nLocal11;
    void* pLocal10 = sub_0000000143BB5AF0(pLocal2, nArg4 * (nArg3 * nArg5 + 1), &nLocal11, g_0000000149C755A8);
    free(pLocal2);
    if (!pLocal10)
    {
        return 0;
    }
    void* pLocal12 = sub_0000000143AE6080((long long)(nLocal11 + 57));
    if (!pLocal12)
    {
        return 0;
    }
    pArg6->n00 = nLocal11 + 57;
    unsigned long long nLocal13 = (unsigned long long)pLocal12;
    memcpy((void*)nLocal13, aLocal14, 8);
    nLocal13 += 8;
    ((unsigned char*)((void*)nLocal13))[0] = 0;
    ((unsigned char*)((void*)nLocal13))[1] = 0;
    ((unsigned char*)((void*)nLocal13))[2] = 0;
    ((unsigned char*)((void*)nLocal13))[3] = 13;
    nLocal13 += 4;
    ((unsigned char*)((void*)nLocal13))[0] = (unsigned char)((char)((unsigned char*)((void*)"IHDR"))[0] & 255);
    ((unsigned char*)((void*)nLocal13))[1] = (unsigned char)((char)((unsigned char*)((void*)"IHDR"))[1] & 255);
    ((unsigned char*)((void*)nLocal13))[2] = (unsigned char)((char)((unsigned char*)((void*)"IHDR"))[2] & 255);
    ((unsigned char*)((void*)nLocal13))[3] = (unsigned char)((char)((unsigned char*)((void*)"IHDR"))[3] & 255);
    nLocal13 += 4;
    ((unsigned char*)((void*)nLocal13))[0] = (unsigned char)(nArg3 >> 24 & 255);
    ((unsigned char*)((void*)nLocal13))[1] = (unsigned char)(nArg3 >> 16 & 255);
    ((unsigned char*)((void*)nLocal13))[2] = (unsigned char)(nArg3 >> 8 & 255);
    ((unsigned char*)((void*)nLocal13))[3] = (unsigned char)(nArg3 & 255);
    nLocal13 += 4;
    ((unsigned char*)((void*)nLocal13))[0] = (unsigned char)(nArg4 >> 24 & 255);
    ((unsigned char*)((void*)nLocal13))[1] = (unsigned char)(nArg4 >> 16 & 255);
    ((unsigned char*)((void*)nLocal13))[2] = (unsigned char)(nArg4 >> 8 & 255);
    ((unsigned char*)((void*)nLocal13))[3] = (unsigned char)(nArg4 & 255);
    nLocal13 += 4;
    ((Object_143BB77E0_1*)nLocal13)->n00 = 8;
    ++nLocal13;
    ((Object_143BB77E0_1*)nLocal13)->n00 = (unsigned char)(aLocal15[nArg5] & 255);
    ++nLocal13;
    ((Object_143BB77E0_1*)nLocal13)->n00 = 0;
    ++nLocal13;
    ((Object_143BB77E0_1*)nLocal13)->n00 = 0;
    ++nLocal13;
    ((Object_143BB77E0_1*)nLocal13)->n00 = 0;
    ++nLocal13;
    sub_0000000143BB70F0((Object_143BB70F0*)(&nLocal13), 13);
    ((unsigned char*)((void*)nLocal13))[0] = (unsigned char)(nLocal11 >> 24 & 255);
    ((unsigned char*)((void*)nLocal13))[1] = (unsigned char)(nLocal11 >> 16 & 255);
    ((unsigned char*)((void*)nLocal13))[2] = (unsigned char)(nLocal11 >> 8 & 255);
    ((unsigned char*)((void*)nLocal13))[3] = (unsigned char)(nLocal11 & 255);
    nLocal13 += 4;
    ((unsigned char*)((void*)nLocal13))[0] = (unsigned char)((char)((unsigned char*)((void*)"IDAT"))[0] & 255);
    ((unsigned char*)((void*)nLocal13))[1] = (unsigned char)((char)((unsigned char*)((void*)"IDAT"))[1] & 255);
    ((unsigned char*)((void*)nLocal13))[2] = (unsigned char)((char)((unsigned char*)((void*)"IDAT"))[2] & 255);
    ((unsigned char*)((void*)nLocal13))[3] = (unsigned char)((char)((unsigned char*)((void*)"IDAT"))[3] & 255);
    nLocal13 += 4;
    memcpy((void*)nLocal13, pLocal10, (long long)nLocal11);
    nLocal13 += (long long)nLocal11;
    free(pLocal10);
    sub_0000000143BB70F0((Object_143BB70F0*)(&nLocal13), nLocal11);
    ((unsigned char*)((void*)nLocal13))[0] = 0;
    ((unsigned char*)((void*)nLocal13))[1] = 0;
    ((unsigned char*)((void*)nLocal13))[2] = 0;
    ((unsigned char*)((void*)nLocal13))[3] = 0;
    nLocal13 += 4;
    ((unsigned char*)((void*)nLocal13))[0] = (unsigned char)((char)((unsigned char*)((void*)"IEND"))[0] & 255);
    ((unsigned char*)((void*)nLocal13))[1] = (unsigned char)((char)((unsigned char*)((void*)"IEND"))[1] & 255);
    ((unsigned char*)((void*)nLocal13))[2] = (unsigned char)((char)((unsigned char*)((void*)"IEND"))[2] & 255);
    ((unsigned char*)((void*)nLocal13))[3] = (unsigned char)((char)((unsigned char*)((void*)"IEND"))[3] & 255);
    nLocal13 += 4;
    sub_0000000143BB70F0((Object_143BB70F0*)(&nLocal13), 0);
    (void*)nLocal13 == &((char*)pLocal12)[pArg6->n00] || (_wassert(L"o == out + *out_len", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_write.h", 0x44E), 0);
    return pLocal12;
}
