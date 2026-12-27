// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall OutputDebugStringW(void*);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);
struct Object_1432D19B0;
struct Object_1432CEC40;
struct Object_1432CEC40_1;
struct Object_1432CEC40_2;
struct Object_1432CEC40
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    char _unk0x90[0x10];
    void* pA0;                          // 0xA0
    char _unk0xA8[0x8];
    void* pB0;                          // 0xB0
    char _unk0xB8[0x48];
    void* p100;                         // 0x100
};
struct Object_1432CEC40_1
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1432CEC40_2
{
    long long _unk0x00[2];
};
struct Interface_1432CEC40
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Interface_1432CEC40_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, int);
};

extern char g_0000000148197458[];   // 0x0000000148197458
extern char g_0000000148198278[];   // 0x0000000148198278
void sub_00000001432D19B0(Object_1432D19B0*);   // 0x00000001432D19B0
void* sub_00000001432D5980(void*);   // 0x00000001432D5980

// 0x00000001432CEC40
void sub_00000001432CEC40(Object_1432CEC40* pArg1)
{
    sub_00000001432D19B0((Object_1432D19B0*)pArg1);
    if (pArg1->p100)
    {
        ((Interface_1432CEC40*)pArg1->p100)->vf2();
        pArg1->p100 = 0;
    }
    Object_1432CEC40_1 dxgiDebug;
    if (pArg1->pA0 && ((int (*)(int, void*, void*))pArg1->pA0)(0, g_0000000148198278, sub_00000001432D5980(&dxgiDebug)) >= 0)
    {
        OutputDebugStringW((void*)L"ReportLiveObjects:\n");
        *(Object_1432CEC40_2*)(&dxgiDebug.n10) = *(Object_1432CEC40_2*)g_0000000148197458;
        ((Interface_1432CEC40_1*)dxgiDebug.p00)->vf3(&dxgiDebug.n10, 7);
        ((Interface_1432CEC40_1*)dxgiDebug.p00)->vf2();
    }
    if (pArg1->pB0)
    {
        FreeLibrary(pArg1->pB0);
        pArg1->pB0 = 0;
    }
    if (pArg1->p88)
    {
        FreeLibrary(pArg1->p88);
        pArg1->p88 = 0;
    }
}
