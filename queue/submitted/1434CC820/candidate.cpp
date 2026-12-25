// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CC820;
struct Object_1434CC820
{
    unsigned char n00;                  // 0x00
};


// 0x00000001434CC820
void* sub_00000001434CC820(unsigned long long nArg1)
{
    int nLocal1 = ((Object_1434CC820*)nArg1)->n00;
    ++nArg1;
    int nLocal2 = nLocal1;
    if (nLocal2 < 192)
    {
    }
    else
    {
        if (nLocal2 < 240)
        {
            int nLocal3 = nLocal2 - 192 << 8 | ((Object_1434CC820*)nArg1)->n00;
            ++nArg1;
            nLocal2 = nLocal3;
        }
        else
        {
            if (nLocal2 < 254)
            {
                nLocal2 = nLocal2 - 240 << 16 | ((unsigned char*)((void*)nArg1))[0] << 8 | ((unsigned char*)((void*)nArg1))[1];
                nArg1 += 2;
            }
            else
            {
                if (nLocal2 == 254)
                {
                    nLocal2 = ((unsigned char*)((void*)nArg1))[0] << 16 | ((unsigned char*)((void*)nArg1))[1] << 8 | ((unsigned char*)((void*)nArg1))[2];
                    nArg1 += 3;
                }
                else
                {
                    nLocal2 = ((unsigned char*)((void*)nArg1))[0] << 24 | ((unsigned char*)((void*)nArg1))[1] << 16 | ((unsigned char*)((void*)nArg1))[2] << 8 | ((unsigned char*)((void*)nArg1))[3];
                    nArg1 += 4;
                }
            }
        }
    }
    return (void*)(nArg1 + (long long)nLocal2);
}
