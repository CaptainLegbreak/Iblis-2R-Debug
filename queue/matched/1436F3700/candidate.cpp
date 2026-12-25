// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetWindowRect(void*, void*);
extern "C" __declspec(dllimport) void __stdcall ClipCursor(void*);
struct Object_1436F3700;
struct Object_1436F3700_1;
struct Object_1436F3700
{
    char _unk0x00[0xBC];
    unsigned char nBC;                  // 0xBC
};
struct Object_1436F3700_1
{
    long long _unk0x00[2];
};

extern unsigned char g_000000014B085C23;   // 0x000000014B085C23
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here

// 0x00000001436F3700
void sub_00000001436F3700(void* pArg1, unsigned char nArg2)
{
    Object_1436F3700* pLocal1 = (Object_1436F3700*)sub_00000001436F34F0(sub_00000001436FE890(pArg1));
    if (nArg2 && pLocal1->nBC)
    {
        Object_1436F3700_1 tLocal2;
        GetWindowRect(pArg1, &tLocal2);
        ClipCursor(&tLocal2);
    }
    else
    {
        ClipCursor(0);
    }
    g_000000014B085C23 = 0;
}
