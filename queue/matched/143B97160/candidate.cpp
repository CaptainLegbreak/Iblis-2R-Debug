// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B93EF0;
struct Object_143B99F40;
struct stbi__context;
struct Object_143B97160;
struct Object_143B97160_1;
struct Object_143B97160_2;
struct Object_143B97160_3;
struct Object_143B97160_4;
struct Object_143B97160
{
    long long _unk0x00[128];
};
struct Object_143B97160_1
{
    char n00;                           // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                  // 0x03
};
struct Object_143B97160_2
{
    int n00;                            // 0x00
};
struct Object_143B97160_3
{
    int n00;                            // 0x00
};
struct Object_143B97160_4
{
    int n00;                            // 0x00
};

int sub_0000000143AAF760(void*, void*, int);   // 0x0000000143AAF760
extern "C" int strcmp(const char*, const char*);
extern "C" void free(void*);
extern "C" int strncmp(const char*, const char*, unsigned long long);
int sub_0000000143B98930(void*);   // 0x0000000143B98930
int sub_0000000143B98B00(int, int, int, int, int);   // 0x0000000143B98B00
void* sub_0000000143B98BA0(int, int, int);   // 0x0000000143B98BA0
void* sub_0000000143B98C50(int, int, int, int, int);   // 0x0000000143B98C50
// iblis: differs the caller takes 8 bytes
bool sub_0000000143B99D20(Object_143B93EF0*);   // 0x0000000143B99D20
int sub_0000000143B99F40(Object_143B99F40*, long long, int);   // 0x0000000143B99F40
char* stbi__hdr_gettoken(stbi__context*, char*);   // 0x0000000143BAC4C0
void stbi__hdr_convert(float*, unsigned char*, int);   // 0x0000000143BAC580

// 0x0000000143B97160
void* sub_0000000143B97160(void* pArg1, Object_143B97160_2* pArg2, Object_143B97160_3* pArg3, Object_143B97160_4* pArg4, int nArg5)
{
    int nLocal1 = 0;
    Object_143B97160 tLocal3;
    void* pLocal2 = stbi__hdr_gettoken((stbi__context*)pArg1, (char*)(&tLocal3));
    if (strcmp((const char*)pLocal2, "#?RADIANCE") && strcmp((const char*)pLocal2, "#?RGBE"))
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"not HDR") ? 0 : 0);
    }
    unsigned long long nLocal4;
    for (;;)
    {
        nLocal4 = (unsigned long long)stbi__hdr_gettoken((stbi__context*)pArg1, (char*)(&tLocal3));
        if (!(char)((unsigned char*)((void*)nLocal4))[0])
        {
            break;
        }
        if (!strcmp((const char*)nLocal4, "FORMAT=32-bit_rle_rgbe"))
        {
            nLocal1 = 1;
        }
    }
    if (!nLocal1)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"unsupported format") ? 0 : 0);
    }
    nLocal4 = (unsigned long long)stbi__hdr_gettoken((stbi__context*)pArg1, (char*)(&tLocal3));
    if (strncmp((const char*)nLocal4, "-Y ", 3))
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"unsupported data layout") ? 0 : 0);
    }
    nLocal4 += 3;
    int nLocal5 = sub_0000000143AAF760((void*)nLocal4, &nLocal4, 10);
    while (((Object_143B97160_1*)nLocal4)->n00 == 32)
    {
        ++nLocal4;
    }
    if (strncmp((const char*)nLocal4, "+X ", 3))
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"unsupported data layout") ? 0 : 0);
    }
    nLocal4 += 3;
    int nLocal6 = sub_0000000143AAF760((void*)nLocal4, 0, 10);
    pArg2->n00 = nLocal6;
    pArg3->n00 = nLocal5;
    if (pArg4)
    {
        pArg4->n00 = 3;
    }
    if (!nArg5)
    {
        nArg5 = 3;
    }
    if (!sub_0000000143B98B00(nLocal6, nLocal5, nArg5, 4, 0))
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"too large") ? 0 : 0);
    }
    void* pLocal7 = sub_0000000143B98C50(nLocal6, nLocal5, nArg5, 4, 0);
    if (!pLocal7)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"outofmem") ? 0 : 0);
    }
    int nLocal8;
    int nLocal9;
    if (nLocal6 < 8 || nLocal6 >= 0x8000)
    {
        nLocal8 = 0;
        for (; nLocal8 < nLocal5; ++nLocal8)
        {
            nLocal9 = 0;
            for (; nLocal9 < nLocal6; ++nLocal9)
            {
L_3B97525:;
                int nLocal10;
                sub_0000000143B99F40((Object_143B99F40*)pArg1, (long long)(&nLocal10), 4);
                stbi__hdr_convert((float*)((int*)((int*)pLocal7 + (nLocal8 * nLocal6 * nArg5)) + (nLocal9 * nArg5)), (unsigned char*)(&nLocal10), nArg5);
            }
        }
    }
    else
    {
        void* pLocal11 = 0;
        nLocal8 = 0;
        for (; nLocal8 < nLocal5; ++nLocal8)
        {
            int nLocal12 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
            int nLocal13 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
            int nLocal14 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
            if (nLocal12 != 2 || nLocal13 != 2 || nLocal14 & 128)
            {
                unsigned char aLocal15[4];
                aLocal15[0] = *(unsigned char*)((char*)&nLocal12 + 0);
                aLocal15[1] = *(unsigned char*)((char*)&nLocal13 + 0);
                aLocal15[2] = *(unsigned char*)((char*)&nLocal14 + 0);
                aLocal15[3] = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                stbi__hdr_convert((float*)pLocal7, (unsigned char*)aLocal15, nArg5);
                nLocal9 = 1;
                nLocal8 = 0;
                free(pLocal11);
                goto L_3B97525;
            }
            nLocal14 <<= 8;
            nLocal14 |= sub_0000000143B99D20((Object_143B93EF0*)pArg1);
            if (nLocal14 != nLocal6)
            {
                free(pLocal7);
                free(pLocal11);
                return (void*)(long long)(sub_0000000143B98930((void*)"invalid decoded scanline length") ? 0 : 0);
            }
            if (!pLocal11)
            {
                pLocal11 = sub_0000000143B98BA0(nLocal6, 4, 0);
                if (!pLocal11)
                {
                    free(pLocal7);
                    return (void*)(long long)(sub_0000000143B98930((void*)"outofmem") ? 0 : 0);
                }
            }
            int nLocal16 = 0;
            for (; nLocal16 < 4; ++nLocal16)
            {
                nLocal9 = 0;
                int nLocal17;
                while ((nLocal17 = nLocal6 - nLocal9, nLocal17 > 0))
                {
                    unsigned char nLocal18 = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                    int nLocal20;
                    if (nLocal18 > 128)
                    {
                        unsigned char nLocal19 = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                        nLocal18 = (unsigned char)(nLocal18 - 128);
                        if (nLocal18 > nLocal17)
                        {
                            free(pLocal7);
                            free(pLocal11);
                            return (void*)(long long)(sub_0000000143B98930((void*)"corrupt") ? 0 : 0);
                        }
                        nLocal20 = 0;
                        for (; nLocal20 < nLocal18; ++nLocal20)
                        {
                            ((unsigned char*)pLocal11)[nLocal16 + nLocal9 * 4] = nLocal19;
                            ++nLocal9;
                        }
                    }
                    else
                    {
                        if (nLocal18 > nLocal17)
                        {
                            free(pLocal7);
                            free(pLocal11);
                            return (void*)(long long)(sub_0000000143B98930((void*)"corrupt") ? 0 : 0);
                        }
                        nLocal20 = 0;
                        for (; nLocal20 < nLocal18; ++nLocal20)
                        {
                            ((unsigned char*)pLocal11)[nLocal16 + nLocal9 * 4] = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                            ++nLocal9;
                        }
                    }
                }
            }
            nLocal9 = 0;
            for (; nLocal9 < nLocal6; ++nLocal9)
            {
                stbi__hdr_convert((float*)((int*)pLocal7 + ((nLocal8 * nLocal6 + nLocal9) * nArg5)), (unsigned char*)(&((char*)pLocal11)[nLocal9 << 2]), nArg5);
            }
        }
        if (pLocal11)
        {
            free(pLocal11);
        }
    }
    return pLocal7;
}
