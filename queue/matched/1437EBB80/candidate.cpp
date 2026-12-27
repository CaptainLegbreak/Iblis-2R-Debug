// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437EBB80;
struct Object_1437EBB80
{
    long long _unk0x00[34];
};

extern int g_0000000148277310;   // 0x0000000148277310
int SStrCmpI(void*, void*);   // 0x0000000140335800
void* sub_00000001437042F0(void*);   // 0x00000001437042F0
void sGetLogicalAddress(long long, void*, int, int*, int*);   // 0x00000001437E99C0
int sUnwindThreadStackTrace(void*);   // 0x00000001437EB2E0

// 0x00000001437EBB80
int sGetMaxStackTraceIndex(void* context)
{
    unsigned char isLastAddressKernel32 = 0;
    unsigned int maxStackIndex = 100;
    unsigned int i = 0;
    for (; i < 100; ++i)
    {
        int offset;
        Object_1437EBB80 modulePath;
        int section;
        sGetLogicalAddress(*(long long*)((char*)context + (long long)g_0000000148277310), &modulePath, 260, &section, &offset);
        void* moduleName = sub_00000001437042F0(&modulePath);
        bool isCurrentAddressKernel32 = !SStrCmpI(moduleName, (void*)"kernel32.dll");
        if (isCurrentAddressKernel32 && !isLastAddressKernel32)
        {
            maxStackIndex = i;
        }
        isLastAddressKernel32 = (unsigned char)isCurrentAddressKernel32;
        if (!sUnwindThreadStackTrace(context))
        {
            break;
        }
    }
    return maxStackIndex;
}
