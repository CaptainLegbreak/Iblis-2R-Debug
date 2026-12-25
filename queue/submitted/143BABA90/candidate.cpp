// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B93EF0;
struct Object_143BAB110;
struct Object_143BAB110_1;
struct stbi__context;
struct Object_143BABA90;
struct Object_143BABA90_1;
struct Object_143BABA90_1
{
    int _unk0x00[1];
};
struct Object_143BABA90
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    Object_143BABA90_1 a34[256];
    unsigned char n434;                 // 0x434
    char _unk0x435[0x8403];
    void* p8838;                        // 0x8838
    int n8840;                          // 0x8840
    int n8844;                          // 0x8844
    int n8848;                          // 0x8848
    int n884C;                          // 0x884C
    int n8850;                          // 0x8850
    int n8854;                          // 0x8854
    int n8858;                          // 0x8858
    int n885C;                          // 0x885C
    int n8860;                          // 0x8860
    int n8864;                          // 0x8864
    int n8868;                          // 0x8868
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000143B98930(void*);   // 0x0000000143B98930
void* sub_0000000143B98950(void*);   // 0x0000000143B98950
bool sub_0000000143B99D20(Object_143B93EF0*);   // 0x0000000143B99D20
void stbi__skip(stbi__context*, int);   // 0x0000000143B99E60
int stbi__get16le(stbi__context*);   // 0x0000000143B9A140
void stbi__gif_parse_colortable(void*, void*, int, int);   // 0x0000000143BAB010
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_0000000143BAB110(void*, Object_143BAB110*, Object_143BAB110_1*, int);   // 0x0000000143BAB110
void* sub_0000000143BAB630(void*, void*);   // 0x0000000143BAB630

// 0x0000000143BABA90
void* sub_0000000143BABA90(void* pArg1, Object_143BABA90* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    int nLocal1 = 0;
    int nLocal3;
    int nLocal4;
    if (!pArg2->p08)
    {
        if (!sub_0000000143BAB110(pArg1, (Object_143BAB110*)pArg2, (Object_143BAB110_1*)pArg3, 0))
        {
            return 0;
        }
        pArg2->p08 = sub_0000000143B98950((void*)(long long)((pArg2->n00 << 2) * pArg2->n04));
        pArg2->p10 = sub_0000000143B98950((void*)(long long)((pArg2->n00 << 2) * pArg2->n04));
        pArg2->p18 = sub_0000000143B98950((void*)(long long)(pArg2->n00 * pArg2->n04));
        if (!pArg2->p08)
        {
            return (void*)(long long)(sub_0000000143B98930((void*)"outofmem") ? 0 : 0);
        }
        memset(pArg2->p08, 0, (long long)((pArg2->n00 << 2) * pArg2->n04));
        memset(pArg2->p10, 0, (long long)((pArg2->n00 << 2) * pArg2->n04));
        memset(pArg2->p18, 0, (long long)(pArg2->n00 * pArg2->n04));
        nLocal1 = 1;
    }
    else
    {
        int nLocal2 = (pArg2->n30 & 28) >> 2;
        nLocal3 = pArg2->n00 * pArg2->n04;
        if (nLocal2 == 3 && !pArg5)
        {
            nLocal2 = 2;
        }
        if (nLocal2 == 3)
        {
            nLocal4 = 0;
            for (; nLocal4 < nLocal3; ++nLocal4)
            {
                if (((unsigned char*)pArg2->p18)[nLocal4])
                {
                    memcpy(&((char*)pArg2->p08)[nLocal4 << 2], &((char*)pArg5)[nLocal4 << 2], 4);
                }
            }
        }
        else
        {
            if (nLocal2 == 2)
            {
                nLocal4 = 0;
                for (; nLocal4 < nLocal3; ++nLocal4)
                {
                    if (((unsigned char*)pArg2->p18)[nLocal4])
                    {
                        memcpy(&((char*)pArg2->p08)[nLocal4 << 2], &((char*)pArg2->p10)[nLocal4 << 2], 4);
                    }
                }
            }
        }
        memcpy(pArg2->p10, pArg2->p08, (long long)((pArg2->n00 << 2) * pArg2->n04));
    }
    memset(pArg2->p18, 0, (long long)(pArg2->n00 * pArg2->n04));
    for (;;)
    {
        int nLocal5 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
        switch (nLocal5)
        {
        case 44:
        {
            int nLocal6 = stbi__get16le((stbi__context*)pArg1);
            int nLocal7 = stbi__get16le((stbi__context*)pArg1);
            int nLocal8 = stbi__get16le((stbi__context*)pArg1);
            int nLocal9 = stbi__get16le((stbi__context*)pArg1);
            if (nLocal6 + nLocal8 > pArg2->n00 || nLocal7 + nLocal9 > pArg2->n04)
            {
                return (void*)(long long)(sub_0000000143B98930((void*)"bad Image Descriptor") ? 0 : 0);
            }
            pArg2->n8864 = pArg2->n00 << 2;
            pArg2->n884C = nLocal6 << 2;
            pArg2->n8850 = nLocal7 * pArg2->n8864;
            pArg2->n8854 = pArg2->n884C + nLocal8 * 4;
            pArg2->n8858 = nLocal9 * pArg2->n8864 + pArg2->n8850;
            pArg2->n885C = pArg2->n884C;
            pArg2->n8860 = pArg2->n8850;
            pArg2->n8848 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
            if (pArg2->n8848 & 64)
            {
                pArg2->n8844 = pArg2->n8864 << 3;
                pArg2->n8840 = 3;
            }
            else
            {
                pArg2->n8844 = pArg2->n8864;
                pArg2->n8840 = 0;
            }
            if (pArg2->n8848 & 128)
            {
                    int nLocal10;
                if (pArg2->n30 & 1)
                {
                    nLocal10 = pArg2->n2C;
                }
                else
                {
                    nLocal10 = -1;
                }
                stbi__gif_parse_colortable(pArg1, &pArg2->n434, 2 << (pArg2->n8848 & 7), nLocal10);
                pArg2->p8838 = &pArg2->n434;
            }
            else
            {
                if (pArg2->n20 & 128)
                {
                    pArg2->p8838 = pArg2->a34;
                }
                else
                {
                    return (void*)(long long)(sub_0000000143B98930((void*)"missing color table") ? 0 : 0);
                }
            }
            void* pLocal11 = sub_0000000143BAB630(pArg1, pArg2);
            if (!pLocal11)
            {
                return 0;
            }
            nLocal3 = pArg2->n00 * pArg2->n04;
            if (nLocal1 && pArg2->n24 > 0)
            {
                nLocal4 = 0;
                for (; nLocal4 < nLocal3; ++nLocal4)
                {
                    if (!((unsigned char*)pArg2->p18)[nLocal4])
                    {
                        ((unsigned char*)(&pArg2->a34[pArg2->n24]))[3] = 255;
                        memcpy(&((char*)pArg2->p08)[nLocal4 << 2], &pArg2->a34[pArg2->n24], 4);
                    }
                }
            }
            return pLocal11;
        }
        case 33:
        {
            int nLocal12 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                int nLocal13;
            if (nLocal12 == 249)
            {
                nLocal13 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                if (nLocal13 == 4)
                {
                    pArg2->n30 = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                    pArg2->n8868 = stbi__get16le((stbi__context*)pArg1) * 10;
                    if (pArg2->n2C >= 0)
                    {
                        ((unsigned char*)(&pArg2->a34[pArg2->n2C]))[3] = 255;
                    }
                    if (pArg2->n30 & 1)
                    {
                        pArg2->n2C = sub_0000000143B99D20((Object_143B93EF0*)pArg1);
                        if (pArg2->n2C >= 0)
                        {
                            ((unsigned char*)(&pArg2->a34[pArg2->n2C]))[3] = 0;
                        }
                    }
                    else
                    {
                        stbi__skip((stbi__context*)pArg1, 1);
                        pArg2->n2C = -1;
                    }
                }
                else
                {
                    stbi__skip((stbi__context*)pArg1, nLocal13);
                    break;
                }
            }
            while ((nLocal13 = sub_0000000143B99D20((Object_143B93EF0*)pArg1), nLocal13))
            {
                stbi__skip((stbi__context*)pArg1, nLocal13);
            }
            break;
        }
        case 59:
            return pArg1;
        default:
            return (void*)(long long)(sub_0000000143B98930((void*)"unknown code") ? 0 : 0);
        }
    }
}
