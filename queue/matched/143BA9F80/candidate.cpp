// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B93EF0;
struct stbi__context;
struct Object_143BA9F80;
struct Object_143BA9F80_1;
struct Object_143BA9F80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_143BA9F80_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int sub_0000000143B98930(void*);   // 0x0000000143B98930
bool sub_0000000143B99D20(Object_143B93EF0*);   // 0x0000000143B99D20
int stbi__get16le(stbi__context*);   // 0x0000000143B9A140
int sub_0000000143B9A180(stbi__context*);   // 0x0000000143B9A180

// 0x0000000143BA9F80
void* sub_0000000143BA9F80(Object_143BA9F80_1* pArg1, Object_143BA9F80* pArg2)
{
    if (sub_0000000143B99D20((Object_143B93EF0*)pArg1) != 66 || sub_0000000143B99D20((Object_143B93EF0*)pArg1) != 77)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"not BMP") ? 0 : 0);
    }
    sub_0000000143B9A180((stbi__context*)pArg1);
    stbi__get16le((stbi__context*)pArg1);
    stbi__get16le((stbi__context*)pArg1);
    pArg2->n04 = sub_0000000143B9A180((stbi__context*)pArg1);
    int nLocal1 = sub_0000000143B9A180((stbi__context*)pArg1);
    pArg2->n08 = nLocal1;
    pArg2->n18 = 0;
    pArg2->n14 = 0;
    pArg2->n10 = 0;
    pArg2->n0C = 0;
    if (nLocal1 != 12 && nLocal1 != 40 && nLocal1 != 56 && nLocal1 != 108 && nLocal1 != 124)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"unknown BMP") ? 0 : 0);
    }
    if (nLocal1 == 12)
    {
        pArg1->n00 = stbi__get16le((stbi__context*)pArg1);
        pArg1->n04 = stbi__get16le((stbi__context*)pArg1);
    }
    else
    {
        pArg1->n00 = sub_0000000143B9A180((stbi__context*)pArg1);
        pArg1->n04 = sub_0000000143B9A180((stbi__context*)pArg1);
    }
    if (stbi__get16le((stbi__context*)pArg1) != 1)
    {
        return (void*)(long long)(sub_0000000143B98930((void*)"bad BMP") ? 0 : 0);
    }
    pArg2->n00 = stbi__get16le((stbi__context*)pArg1);
    if (nLocal1 != 12)
    {
        int nLocal2 = sub_0000000143B9A180((stbi__context*)pArg1);
        if (nLocal2 == 1 || nLocal2 == 2)
        {
            return (void*)(long long)(sub_0000000143B98930((void*)"BMP RLE") ? 0 : 0);
        }
        sub_0000000143B9A180((stbi__context*)pArg1);
        sub_0000000143B9A180((stbi__context*)pArg1);
        sub_0000000143B9A180((stbi__context*)pArg1);
        sub_0000000143B9A180((stbi__context*)pArg1);
        sub_0000000143B9A180((stbi__context*)pArg1);
        if (nLocal1 == 40 || nLocal1 == 56)
        {
            if (nLocal1 == 56)
            {
                sub_0000000143B9A180((stbi__context*)pArg1);
                sub_0000000143B9A180((stbi__context*)pArg1);
                sub_0000000143B9A180((stbi__context*)pArg1);
                sub_0000000143B9A180((stbi__context*)pArg1);
            }
            if (pArg2->n00 == 16 || pArg2->n00 == 32)
            {
                if (!nLocal2)
                {
                    if (pArg2->n00 == 32)
                    {
                        pArg2->n0C = 0xFF0000;
                        pArg2->n10 = 0xFF00;
                        pArg2->n14 = 255;
                        pArg2->n18 = -0x1000000;
                        pArg2->n1C = 0;
                    }
                    else
                    {
                        pArg2->n0C = 0x7C00;
                        pArg2->n10 = 992;
                        pArg2->n14 = 31;
                    }
                }
                else
                {
                    if (nLocal2 == 3)
                    {
                        pArg2->n0C = sub_0000000143B9A180((stbi__context*)pArg1);
                        pArg2->n10 = sub_0000000143B9A180((stbi__context*)pArg1);
                        pArg2->n14 = sub_0000000143B9A180((stbi__context*)pArg1);
                        if (pArg2->n0C == pArg2->n10 && pArg2->n10 == pArg2->n14)
                        {
                            return (void*)(long long)(sub_0000000143B98930((void*)"bad BMP") ? 0 : 0);
                        }
                    }
                    else
                    {
                        return (void*)(long long)(sub_0000000143B98930((void*)"bad BMP") ? 0 : 0);
                    }
                }
            }
        }
        else
        {
            if (nLocal1 != 108 && nLocal1 != 124)
            {
                return (void*)(long long)(sub_0000000143B98930((void*)"bad BMP") ? 0 : 0);
            }
            pArg2->n0C = sub_0000000143B9A180((stbi__context*)pArg1);
            pArg2->n10 = sub_0000000143B9A180((stbi__context*)pArg1);
            pArg2->n14 = sub_0000000143B9A180((stbi__context*)pArg1);
            pArg2->n18 = sub_0000000143B9A180((stbi__context*)pArg1);
            sub_0000000143B9A180((stbi__context*)pArg1);
            int nLocal3 = 0;
            for (; nLocal3 < 12; ++nLocal3)
            {
                sub_0000000143B9A180((stbi__context*)pArg1);
            }
            if (nLocal1 == 124)
            {
                sub_0000000143B9A180((stbi__context*)pArg1);
                sub_0000000143B9A180((stbi__context*)pArg1);
                sub_0000000143B9A180((stbi__context*)pArg1);
                sub_0000000143B9A180((stbi__context*)pArg1);
            }
        }
    }
    return (void*)1;
}
