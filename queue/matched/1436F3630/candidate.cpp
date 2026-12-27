// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall SetCursor(void*);
struct Object_1436F3630;
struct Object_1436F3630_1;
struct Object_1436F3630_2;
struct Object_1436F3630
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
    unsigned long long nB0;             // 0xB0
    char _unk0xB8[0x5];
    unsigned char nBD;                  // 0xBD
};
struct Object_1436F3630_1
{
    void* p00;                          // 0x00
};
struct Object_1436F3630_2
{
    unsigned char n00;                  // 0x00
};

extern void* g_000000014B085BD8;   // 0x000000014B085BD8
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
void* sub_00000001436FC760(void*, void*);   // 0x00000001436FC760
void* sub_00000001436FFF80(void*);   // 0x00000001436FFF80

// 0x00000001436F3630
void sub_00000001436F3630(void* window)
{
    Object_1436F3630* windowData = (Object_1436F3630*)sub_00000001436F34F0(window);
    Object_1436F3630_2* pLocal2 = (Object_1436F3630_2*)windowData->pA8;
    void* noneImpl = g_000000014B085BD8;
    void* pLocal5;
    if (windowData->nBD)
    {
        void* pLocal4 = pLocal2;
        pLocal5 = ((Object_1436F3630_1*)sub_00000001436FC760(pLocal4, (void*)(windowData->nB0 % (unsigned long long)sub_00000001436FFF80(&pLocal2->n00))))->p00;
    }
    else
    {
        void* pLocal6 = noneImpl;
        pLocal5 = ((Object_1436F3630_1*)sub_00000001436FC760(pLocal6, 0))->p00;
    }
    SetCursor(pLocal5);
}
