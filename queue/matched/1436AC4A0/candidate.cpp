// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436AC4A0;
struct Object_1436AC4A0_1;
struct Object_1436AC4A0_2;
struct Object_1436AC4A0_3;
struct Object_1436AC4A0
{
    char n00;                           // 0x00
};
struct Object_1436AC4A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1436AC4A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1436AC4A0_3
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
int sub_00000001436D3E90(int);   // 0x00000001436D3E90
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" char* strchr(const char*, int);

// 0x00000001436AC4A0
void* sub_00000001436AC4A0(unsigned long long nArg1)
{
    while (((Object_1436AC4A0*)nArg1)->n00 && ((Object_1436AC4A0*)nArg1)->n00 != 58)
    {
        ++nArg1;
    }
    if (((Object_1436AC4A0*)nArg1)->n00)
    {
        ++nArg1;
    }
    unsigned long long nLocal1 = nArg1;
    while ((char)((Object_1436AC4A0_1*)nLocal1)->n00 && sub_00000001436D3E90(((Object_1436AC4A0_1*)nLocal1)->n00))
    {
        ++nLocal1;
    }
    unsigned long long nLocal2 = (unsigned long long)strchr((const char*)nLocal1, 13);
    if (!nLocal2)
    {
        nLocal2 = (unsigned long long)strchr((const char*)nLocal1, 10);
    }
    if (!nLocal2)
    {
        nLocal2 = (unsigned long long)strchr((const char*)nLocal1, 0);
    }
    if (!nLocal2)
    {
        return 0;
    }
    while (nLocal2 > nLocal1 && sub_00000001436D3E90(((Object_1436AC4A0_2*)nLocal2)->n00))
    {
        --nLocal2;
    }
    unsigned long long nLocal3 = nLocal2 - nLocal1 + 1;
    void* pLocal4 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)(nLocal3 + 1));
    if (!pLocal4)
    {
        return 0;
    }
    memcpy(pLocal4, (const void*)nLocal1, nLocal3);
    ((Object_1436AC4A0_3*)((char*)pLocal4 + nLocal3))->n00 = 0;
    return pLocal4;
}
