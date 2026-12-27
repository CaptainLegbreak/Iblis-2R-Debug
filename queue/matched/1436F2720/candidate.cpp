// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall EnumDisplayMonitors(void*, void*, void*, void*);
struct Object_1436F2720;
struct Object_1436F2720_1;
struct Object_1436F2720
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1436F2720_1
{
};

void* sub_00000001436FC840(void*);   // 0x00000001436FC840

// 0x00000001436F2720
int InternalEnumDisplayMonitors(void* hdc, void* lprcClip, void* lpfnEnum, void* dwData)
{
    Object_1436F2720_1 cb = {};
    int retries = 5;
    int finished = 0;
    Object_1436F2720 data;
    data.p00 = lpfnEnum;
    data.p08 = dwData;
    data.n10 = 0;
    do
    {
        finished = EnumDisplayMonitors(hdc, lprcClip, sub_00000001436FC840(&cb), &data);
    } while (finished && !data.n10 && (--retries, retries));
    return finished;
}
