// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143681500;
struct Object_143681500_1;
struct Object_143681500
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143681500_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern "C" char* strrchr(const char*, int);

// 0x0000000143681500
unsigned long long sub_0000000143681500(unsigned long long nArg1)
{
    Object_143681500* pLocal1 = (Object_143681500*)strrchr((const char*)nArg1, 47);
    Object_143681500_1* pLocal2 = (Object_143681500_1*)strrchr((const char*)nArg1, 92);
    if (pLocal1 && pLocal2)
    {
        nArg1 = (unsigned long long)((char*)((void*)pLocal1 > pLocal2 ? (void*)pLocal1 : (void*)pLocal2) + 1);
    }
    else
    {
        if (pLocal1)
        {
            nArg1 = (unsigned long long)(&pLocal1->n01);
        }
        else
        {
            if (pLocal2)
            {
                nArg1 = (unsigned long long)(&pLocal2->n01);
            }
        }
    }
    return nArg1;
}
