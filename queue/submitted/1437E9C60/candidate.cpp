// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) void __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_1437E9C60;
struct Object_1437E9C60_1;
struct Object_1437E9C60_2;
struct Object_1437E9C60_3;
struct Object_1437E9C60_4;
struct Object_1437E9C60_5;
struct _IMAGEHLP_LINEW64;
struct Object_1437E9C60
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[11];
    int _unk0x60;
    unsigned char n64;                      // 0x64
    unsigned char _unk0x65;
    unsigned short _unk0x66;
    void* _unk0x68[395];
};
struct Object_1437E9C60_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1437E9C60_2
{
    int n00;                                // 0x00
};
struct Object_1437E9C60_3
{
    long long _unk0x00[36];
};
struct Object_1437E9C60_4
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
};
struct Object_1437E9C60_5
{
    void* p00;                              // 0x00
};
struct _IMAGEHLP_LINEW64
{
    int SizeOfStruct;                       // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    int LineNumber;                         // 0x10
    int _unk0x14;
    void* FileName;                         // 0x18
    void* _unk0x20[1];
};

extern void* g_000000014B09E380;   // 0x000000014B09E380
extern void* g_000000014B09E390;   // 0x000000014B09E390
extern void* g_000000014B09E3A0;   // 0x000000014B09E3A0
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
void* sub_00000001437E8A20(void*);   // 0x00000001437E8A20

// 0x00000001437E9C60
int sDbgHelpGetStackFrameInfo(void* address, void* moduleName, void* moduleNameSize, void* symbolName, void* symbolNameSize, Object_1437E9C60_5* symbolDisplacement, Object_1437E9C60_1* fileName, int fileNameSize, Object_1437E9C60_2* lineNumber)
{
    int err = 0;
    Object_1437E9C60 tLocal2 = {};
    tLocal2.n00 = 0xCC0;
    int success = ((int (*)(void*, void*, void*))g_000000014B09E390)(GetCurrentProcess(), address, &tLocal2);
    if (success)
    {
        WideCharToMultiByte(0xFDE9, 0, sub_00000001437E8A20(&tLocal2.n64), -1, moduleName, *(int*)&moduleNameSize, 0, 0);
    }
    else
    {
        SStrCopySafe(moduleName, (void*)"<unknown module>", moduleNameSize);
        err |= 1;
    }
    int lineDisplacement = 0;
    fileName->n00 = 0;
    lineNumber->n00 = 0;
    Object_1437E9C60_3 buffer = {};
    Object_1437E9C60_4* pLocal5 = (Object_1437E9C60_4*)(&buffer);
    pLocal5->n00 = 32;
    pLocal5->p08 = address;
    pLocal5->n18 = 256;
    void* displacement;
    success = ((int (*)(void*, void*, void*, void*))g_000000014B09E3A0)(GetCurrentProcess(), address, &displacement, pLocal5);
    if (success)
    {
        SStrCopySafe(symbolName, &pLocal5->n1C, symbolNameSize);
        symbolDisplacement->p00 = displacement;
        _IMAGEHLP_LINEW64 line = {};
        line.SizeOfStruct = 40;
        unsigned int displacement32;
        success = ((int (*)(void*, void*, void*, void*))g_000000014B09E380)(GetCurrentProcess(), address, &displacement32, &line);
        if (success)
        {
            displacement = (void*)(unsigned long long)displacement32;
            WideCharToMultiByte(0xFDE9, 0, sub_00000001437E8A20(line.FileName), -1, fileName, fileNameSize, 0, 0);
            lineNumber->n00 = line.LineNumber;
            lineDisplacement = *(int*)((char*)&displacement + 0);
        }
        else
        {
            err |= 2;
        }
    }
    else
    {
        SStrCopySafe(symbolName, (void*)"<unknown symbol>", symbolNameSize);
        symbolDisplacement->p00 = 0;
        err |= 4;
    }
    return err;
}
