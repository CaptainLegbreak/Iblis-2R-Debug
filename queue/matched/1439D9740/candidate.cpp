// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D9740;
struct Object_1439D9740
{
    unsigned int n00;                   // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};

extern int g_000000014B0E7EE0;   // 0x000000014B0E7EE0
extern char g_000000014B0E7F00[];   // 0x000000014B0E7F00
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001439D9740
void sub_00000001439D9740(unsigned long long nArg1)
{
    void* pLocal1 = (void*)(unsigned long long)((Object_1439D9740*)g_000000014B0E7F00)[nArg1].n00;
    void* pLocal2 = (void*)((unsigned long long)(*(long long*)&g_000000014B0E7EE0 - 32) / (unsigned long long)pLocal1);
    ((Object_1439D9740*)g_000000014B0E7F00)[nArg1].n04 = *(unsigned short*)((char*)&pLocal2 + 0);
    ((Object_1439D9740*)g_000000014B0E7F00)[nArg1].n06 = *(unsigned short*)&nArg1;
    unsigned long long nLocal3 = nArg1;
    while (nLocal3 > 0)
    {
        --nLocal3;
        if (((Object_1439D9740*)g_000000014B0E7F00)[nLocal3].n04 == ((Object_1439D9740*)g_000000014B0E7F00)[nArg1].n04)
        {
            memcpy((void**)g_000000014B0E7F00 + (nLocal3), (void**)g_000000014B0E7F00 + (nArg1), 8);
        }
        else
        {
            break;
        }
    }
}
