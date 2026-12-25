// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A2A320;
struct Object_142A2A320_1;
struct Object_142A2A320
{
    Object_142A2A320() = default; Object_142A2A320(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_142A2A320_1
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420

// 0x0000000142A2A320
void sub_0000000142A2A320(void* pArg1, unsigned long long nArg2)
{
    int nLocal1 = 0;
    unsigned short aLocal2[8];
    for (; nLocal1 < 8; ++nLocal1)
    {
        aLocal2[nLocal1] = (unsigned short)(((unsigned char*)pArg1)[nLocal1 * 2] << 8 | ((unsigned char*)pArg1)[nLocal1 * 2 + 1]);
    }
    Object_142A2A320 tLocal3;
    tLocal3.n08 = -1;
    tLocal3.n00 = tLocal3.n08;
    tLocal3.n0C = 0;
    tLocal3.n04 = tLocal3.n0C;
    nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        if (aLocal2[nLocal1])
        {
            if (tLocal3.n08 != -1)
            {
                if (tLocal3.n00 == -1 || tLocal3.n0C > tLocal3.n04)
                {
                    *(long long*)((char*)&tLocal3 + 0) = *(long long*)((char*)&tLocal3 + 8);
                }
                tLocal3.n08 = -1;
            }
        }
        else
        {
            if (tLocal3.n08 == -1)
            {
                tLocal3.n08 = nLocal1;
                tLocal3.n0C = 1;
            }
            else
            {
                ++tLocal3.n0C;
            }
        }
    }
    if (tLocal3.n08 != -1 && (tLocal3.n00 == -1 || tLocal3.n0C > tLocal3.n04))
    {
        *(long long*)((char*)&tLocal3 + 0) = *(long long*)((char*)&tLocal3 + 8);
    }
    if (tLocal3.n00 != -1 && tLocal3.n04 < 2)
    {
        tLocal3.n00 = -1;
    }
    nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        if (tLocal3.n00 != -1 && nLocal1 >= tLocal3.n00 && nLocal1 < tLocal3.n00 + tLocal3.n04)
        {
            if (nLocal1 == tLocal3.n00)
            {
                ((Object_142A2A320_1*)nArg2)->n00 = 58;
                ++nArg2;
            }
            continue;
        }
        if (nLocal1)
        {
            ((Object_142A2A320_1*)nArg2)->n00 = 58;
            ++nArg2;
        }
        nArg2 += (long long)sub_0000000140362420((void*)nArg2, (void*)2147483647, (void*)"%x", aLocal2[nLocal1]);
    }
    if (tLocal3.n00 != -1 && tLocal3.n00 + tLocal3.n04 == 8)
    {
        ((Object_142A2A320_1*)nArg2)->n00 = 58;
        ++nArg2;
    }
    ((Object_142A2A320_1*)nArg2)->n00 = 0;
}
