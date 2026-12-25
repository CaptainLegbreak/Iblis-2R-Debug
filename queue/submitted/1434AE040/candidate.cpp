// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434AE040;
struct Object_1434AE040_1;
struct Object_1434AE040
{
    char n00;                           // 0x00
};
struct Object_1434AE040_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern "C" char* strchr(const char*, int);

// 0x00000001434AE040
void* sub_00000001434AE040(unsigned long long nArg1, int nArg2)
{
    int nLocal1 = ((Object_1434AE040*)nArg1)->n00;
    ++nArg1;
    int nLocal2 = nLocal1;
    if (nArg2 < 0 || nLocal2 <= nArg2)
    {
        return 0;
    }
    for (; nArg2 > 0; --nArg2)
    {
        nArg1 = (unsigned long long)(&((Object_1434AE040_1*)strchr((const char*)nArg1, 0))->n01);
    }
    if (!((Object_1434AE040*)nArg1)->n00)
    {
        return 0;
    }
    return (void*)nArg1;
}
