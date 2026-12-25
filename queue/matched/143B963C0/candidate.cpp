// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B93EF0;
struct stbi__context;
struct Object_143B963C0;
struct Object_143B963C0_1;
struct Object_143B963C0_2;
struct Object_143B963C0_3;
struct Object_143B963C0_4;
struct Object_143B963C0_5;
struct Object_143B963C0_6;
struct Object_143B963C0_7;
struct Object_143B963C0_8;
struct Object_143B963C0
{
    int n00;                            // 0x00
};
struct Object_143B963C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_143B963C0_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
};
struct Object_143B963C0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_143B963C0_4
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
};
struct Object_143B963C0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_143B963C0_6
{
    int n00;                            // 0x00
};
struct Object_143B963C0_7
{
    int n00;                            // 0x00
};
struct Object_143B963C0_8
{
    int n00;                            // 0x00
};

extern "C" void free(void*);
int sub_0000000143B98930(void*);   // 0x0000000143B98930
void* sub_0000000143B98950(void*);   // 0x0000000143B98950
int sub_0000000143B98A80(int, int, int, int);   // 0x0000000143B98A80
void* sub_0000000143B98BF0(int, int, int, int);   // 0x0000000143B98BF0
bool sub_0000000143B99D20(Object_143B93EF0*);   // 0x0000000143B99D20
void stbi__skip(stbi__context*, int);   // 0x0000000143B99E60
int sub_0000000143B9A0B0(void*);   // 0x0000000143B9A0B0
int sub_0000000143B9A100(void*);   // 0x0000000143B9A100
void* sub_0000000143B9A1F0(void*, int, int, int, int);   // 0x0000000143B9A1F0
void* sub_0000000143B9AC50(void*, int, int, int, int);   // 0x0000000143B9AC50
int stbi__psd_decode_rle(stbi__context*, unsigned char*, int);   // 0x0000000143BAA5C0

// 0x0000000143B963C0
void* sub_0000000143B963C0(void* pArg1, Object_143B963C0_8* pArg2, Object_143B963C0_7* pArg3, Object_143B963C0_6* pArg4, int nArg5, Object_143B963C0* pArg6, int nArg7)
{
    if (sub_0000000143B9A100(pArg1) != 0x38425053)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"not PSD") ? 0 : 0);
    }
    if (sub_0000000143B9A0B0(pArg1) != 1)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"wrong version") ? 0 : 0);
    }
    stbi__skip((stbi__context*)pArg1, 6);
    int nLocal2 = sub_0000000143B9A0B0(pArg1);
    if (nLocal2 < 0 || nLocal2 > 16)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"wrong channel count") ? 0 : 0);
    }
    int nLocal3 = sub_0000000143B9A100(pArg1);
    int nLocal4 = sub_0000000143B9A100(pArg1);
    int nLocal5 = sub_0000000143B9A0B0(pArg1);
    if (nLocal5 != 8 && nLocal5 != 16)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"unsupported bit depth") ? 0 : 0);
    }
    if (sub_0000000143B9A0B0(pArg1) != 3)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"wrong color format") ? 0 : 0);
    }
    stbi__skip((stbi__context*)pArg1, sub_0000000143B9A100(pArg1));
    stbi__skip((stbi__context*)pArg1, sub_0000000143B9A100(pArg1));
    stbi__skip((stbi__context*)pArg1, sub_0000000143B9A100(pArg1));
    int nLocal6 = sub_0000000143B9A0B0(pArg1);
    if (nLocal6 > 1)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"bad compression") ? 0 : 0);
    }
    if (!sub_0000000143B98A80(4, nLocal4, nLocal3, 0))
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"too large") ? 0 : 0);
    }
    void* pLocal1;
    if (!nLocal6 && nLocal5 == 16 && nArg7 == 16)
    {
        pLocal1 = sub_0000000143B98BF0(8, nLocal4, nLocal3, 0);
        pArg6->n00 = 16;
    }
    else
    {
        pLocal1 = sub_0000000143B98950((void*)(long long)((nLocal4 << 2) * nLocal3));
    }
    if (!pLocal1)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"outofmem") ? 0 : 0);
    }
    int nLocal7 = nLocal4 * nLocal3;
    int nLocal8;
    int nLocal10;
    if (nLocal6)
    {
        stbi__skip((stbi__context*)pArg1, nLocal3 * nLocal2 << 1);
        nLocal8 = 0;
        for (; nLocal8 < 4; ++nLocal8)
        {
            Object_143B963C0_1* pLocal9 = (Object_143B963C0_1*)(&((char*)pLocal1)[nLocal8]);
            if (nLocal8 >= nLocal2)
            {
                nLocal10 = 0;
                for (; nLocal10 < nLocal7; ++nLocal10, pLocal9 = (Object_143B963C0_1*)(&pLocal9->n04))
                {
                    pLocal9->n00 = nLocal8 == 3 ? (unsigned char)255 : false;
                }
            }
            else
            {
                if (!stbi__psd_decode_rle((stbi__context*)pArg1, (unsigned char*)pLocal9, nLocal7))
                {
                    free(pLocal1);
                    return (void*)(long long)(sub_0000000143B98930((void*)"corrupt") ? 0 : 0);
                }
            }
        }
    }
    else
    {
        nLocal8 = 0;
        for (; nLocal8 < 4; ++nLocal8)
        {
            if (nLocal8 >= nLocal2)
            {
                if (nLocal5 == 16 && nArg7 == 16)
                {
                    Object_143B963C0_2* pLocal11 = (Object_143B963C0_2*)((short*)pLocal1 + nLocal8);
                    int nLocal12;
                    if (nLocal8 == 3)
                    {
                        nLocal12 = 0xFFFF;
                    }
                    else
                    {
                        nLocal12 = 0;
                    }
                    unsigned short nLocal13 = *(unsigned short*)((char*)&nLocal12 + 0);
                    nLocal10 = 0;
                    for (; nLocal10 < nLocal7; ++nLocal10, pLocal11 = (Object_143B963C0_2*)(&pLocal11->n08))
                    {
                        pLocal11->n00 = nLocal13;
                    }
                }
                else
                {
                    Object_143B963C0_3* pLocal14 = (Object_143B963C0_3*)(&((char*)pLocal1)[nLocal8]);
                    unsigned char nLocal15 = nLocal8 == 3 ? (unsigned char)255 : false;
                    nLocal10 = 0;
                    for (; nLocal10 < nLocal7; ++nLocal10, pLocal14 = (Object_143B963C0_3*)(&pLocal14->n04))
                    {
                        pLocal14->n00 = nLocal15;
                    }
                }
            }
            else
            {
                if (pArg6->n00 == 16)
                {
                    Object_143B963C0_4* pLocal16 = (Object_143B963C0_4*)((short*)pLocal1 + nLocal8);
                    nLocal10 = 0;
                    for (; nLocal10 < nLocal7; ++nLocal10, pLocal16 = (Object_143B963C0_4*)(&pLocal16->n08))
                    {
                        pLocal16->n00 = (unsigned short)sub_0000000143B9A0B0(pArg1);
                    }
                }
                else
                {
                    Object_143B963C0_5* pLocal17 = (Object_143B963C0_5*)(&((char*)pLocal1)[nLocal8]);
                    if (nLocal5 == 16)
                    {
                        nLocal10 = 0;
                        for (; nLocal10 < nLocal7; ++nLocal10, pLocal17 = (Object_143B963C0_5*)(&pLocal17->n04))
                        {
                            pLocal17->n00 = (unsigned char)(sub_0000000143B9A0B0(pArg1) >> 8);
                        }
                    }
                    else
                    {
                        nLocal10 = 0;
                        for (; nLocal10 < nLocal7; ++nLocal10, pLocal17 = (Object_143B963C0_5*)(&pLocal17->n04))
                        {
                            pLocal17->n00 = (unsigned char)sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                        }
                    }
                }
            }
        }
    }
    if (nLocal2 >= 4)
    {
        if (pArg6->n00 == 16)
        {
            nLocal10 = 0;
            for (; nLocal10 < nLocal4 * nLocal3; ++nLocal10)
            {
                void* pLocal18 = (short*)pLocal1 + (nLocal10 << 2);
                if (((unsigned short*)pLocal18)[3] && ((unsigned short*)pLocal18)[3] != 0xFFFF)
                {
                    float fLocal19 = (float)((unsigned short*)pLocal18)[3] / 65535.0f;
                    float fLocal20 = 1.0f / fLocal19;
                    float fLocal21 = 65535.0f * (1.0f - fLocal20);
                    ((unsigned short*)pLocal18)[0] = (unsigned short)(int)((float)((unsigned short*)pLocal18)[0] * fLocal20 + fLocal21);
                    ((unsigned short*)pLocal18)[1] = (unsigned short)(int)((float)((unsigned short*)pLocal18)[1] * fLocal20 + fLocal21);
                    ((unsigned short*)pLocal18)[2] = (unsigned short)(int)((float)((unsigned short*)pLocal18)[2] * fLocal20 + fLocal21);
                }
            }
        }
        else
        {
            nLocal10 = 0;
            for (; nLocal10 < nLocal4 * nLocal3; ++nLocal10)
            {
                void* pLocal22 = &((char*)pLocal1)[nLocal10 << 2];
                if (((unsigned char*)pLocal22)[3] && ((unsigned char*)pLocal22)[3] != 255)
                {
                    float fLocal23 = (float)((unsigned char*)pLocal22)[3] / 255.0f;
                    float fLocal24 = 1.0f / fLocal23;
                    float fLocal25 = 255.0f * (1.0f - fLocal24);
                    ((unsigned char*)pLocal22)[0] = (unsigned char)(int)((float)((unsigned char*)pLocal22)[0] * fLocal24 + fLocal25);
                    ((unsigned char*)pLocal22)[1] = (unsigned char)(int)((float)((unsigned char*)pLocal22)[1] * fLocal24 + fLocal25);
                    ((unsigned char*)pLocal22)[2] = (unsigned char)(int)((float)((unsigned char*)pLocal22)[2] * fLocal24 + fLocal25);
                }
            }
        }
    }
    if (nArg5 && nArg5 != 4)
    {
        if (pArg6->n00 == 16)
        {
            pLocal1 = sub_0000000143B9AC50(pLocal1, 4, nArg5, nLocal4, nLocal3);
        }
        else
        {
            pLocal1 = sub_0000000143B9A1F0(pLocal1, 4, nArg5, nLocal4, nLocal3);
        }
        if (!pLocal1)
        {
            return pLocal1;
        }
    }
    if (pArg4)
    {
        pArg4->n00 = 4;
    }
    pArg3->n00 = nLocal3;
    pArg2->n00 = nLocal4;
    return pLocal1;
}
