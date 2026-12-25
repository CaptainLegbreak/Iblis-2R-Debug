// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BF0B0;
struct Object_1437BF0B0
{
    double f00;                         // 0x00
};


// 0x00000001437BF0B0
int sub_00000001437BF0B0(double fArg1)
{
    void* pLocal1 = (void*)524288;
    Object_1437BF0B0 tLocal2;
    tLocal2.f00 = fArg1;
    int nLocal3 = (unsigned int)(*(int*)((char*)&tLocal2 + 4)) >> 20 & 0x7FF;
    if (!nLocal3)
    {
        if (*(int*)((char*)&tLocal2 + 4) & 0xFFFFF || *(int*)((char*)&tLocal2 + 0))
        {
            return -2;
        }
        return 0;
    }
    if (nLocal3 == 0x7FF)
    {
        if (*(int*)((char*)&tLocal2 + 4) & 0xFFFFF || *(int*)((char*)&tLocal2 + 0))
        {
            if ((unsigned long long)(unsigned int)(*(int*)((char*)&tLocal2 + 4) & 0xFFFFF) & 0x80000)
            {
                if ((unsigned int)(*(int*)((char*)&tLocal2 + 4)) >> 31 & 1 && !*(int*)((char*)&tLocal2 + 0) && (unsigned long long)(unsigned int)(*(int*)((char*)&tLocal2 + 4) & 0xFFFFF) == 0x80000)
                {
                    return 4;
                }
                return 2;
            }
            return 3;
        }
        return 1;
    }
    return -1;
}
