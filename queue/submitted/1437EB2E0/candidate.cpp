// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall RtlLookupFunctionEntry(void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall RtlVirtualUnwind(int, void*, void*, void*, void*, void*, void*, void*);
struct Object_1437EB2E0;
struct Object_1437EB2E0_1;
struct Object_1437EB2E0
{
    long long n00;                      // 0x00
};
struct Object_1437EB2E0_1
{
    void* _unk0x00[2];
};

extern int g_0000000148277310;   // 0x0000000148277310
extern int g_0000000148277318;   // 0x0000000148277318

// 0x00000001437EB2E0
int sUnwindThreadStackTrace(void* context)
{
    __try
    {
        void* imageBase = 0;
        void* functionEntry = RtlLookupFunctionEntry((void*)(*(long long*)((char*)context + (long long)g_0000000148277310)), &imageBase, 0);
        if (!functionEntry)
        {
            *(long long*)((char*)context + (long long)g_0000000148277310) = ((Object_1437EB2E0*)*(long long*)((char*)context + (long long)g_0000000148277318))->n00;
            *(long long*)((char*)context + (long long)g_0000000148277318) += 8;
        }
        else
        {
            Object_1437EB2E0_1 handlerData;
            void* establisherFrame;
            RtlVirtualUnwind(0, imageBase, (void*)(*(long long*)((char*)context + (long long)g_0000000148277310)), functionEntry, context, &handlerData, &establisherFrame, 0);
        }
        if (!*(long long*)((char*)context + (long long)g_0000000148277310) || *(long long*)((char*)context + (long long)g_0000000148277310) == -1)
        {
            return 0;
        }
        unsigned char temp = *(unsigned char*)*(long long*)((char*)context + (long long)g_0000000148277310);
    }
    __except (1)
    {
        return 0;
    }
    return 1;
}
