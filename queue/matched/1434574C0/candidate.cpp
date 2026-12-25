// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434574C0;
struct Object_1434574C0_1;
struct Object_1434574C0
{
    unsigned char n00;                  // 0x00
};
struct Object_1434574C0_1
{
    unsigned char n00;                  // 0x00
};

extern "C" unsigned long long strlen(const char*);

// 0x00000001434574C0
void* sub_00000001434574C0(unsigned long long nArg1, int nArg2, unsigned long long nArg3)
{
    void* pLocal2 = (void*)nArg3;
    for (;;)
    {
        char nLocal3 = (char)((Object_1434574C0*)nArg3)->n00;
        if (!nLocal3)
        {
            return (void*)(nArg3 - (long long)pLocal2);
        }
        if (nArg2 <= 0)
        {
            void* pLocal1 = (void*)(nArg3 - (long long)pLocal2);
            return (char*)pLocal1 + strlen((const char*)nArg3);
        }
        ++nArg3;
        ((Object_1434574C0_1*)nArg1)->n00 = (unsigned char)nLocal3;
        ++nArg1;
        --nArg2;
    }
}
