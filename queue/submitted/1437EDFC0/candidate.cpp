// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1437EDFC0;
struct Object_1437EDFC0_1;
struct Object_1437EDFC0
{
    long long _unk0x00[34];
};
struct Object_1437EDFC0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern int g_0000000148277310;   // 0x0000000148277310
void* sub_00000001437042F0(void*);   // 0x00000001437042F0
void sGetLogicalAddress(long long, void*, int, int*, int*);   // 0x00000001437E99C0
int sUnwindThreadStackTrace(void*);   // 0x00000001437EB2E0

// 0x00000001437EDFC0
void sub_00000001437EDFC0(Object_1437EDFC0_1* pArg1, void* context, unsigned int framesToSkip)
{
    unsigned int i = 0;
    for (; i < 100; ++i)
    {
        if (i >= framesToSkip)
        {
            int offset;
            Object_1437EDFC0 modulePath;
            int section;
            sGetLogicalAddress(*(long long*)((char*)context + (long long)g_0000000148277310), &modulePath, 260, &section, &offset);
            void* moduleName = sub_00000001437042F0(&modulePath);
            ((void (*)(void*, void*, void*, void*))pArg1->p00)(pArg1->p08, (void*)"DBG-ADDR<%016llX>(\"%s\")", (void*)(*(long long*)((char*)context + (long long)g_0000000148277310)), moduleName);
        }
        if (!sUnwindThreadStackTrace(context))
        {
            break;
        }
    }
}
