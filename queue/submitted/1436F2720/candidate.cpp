// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall EnumDisplayMonitors(void*, void*, void*, void*);
struct cbdata;
struct Object_1436F2720_1;
struct cbdata
{
    void* proc;                             // 0x00
    void* data;                             // 0x08
    unsigned char enumerated;               // 0x10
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
    cbdata data;
    data.proc = lpfnEnum;
    data.data = dwData;
    data.enumerated = 0;
    do
    {
        finished = EnumDisplayMonitors(hdc, lprcClip, sub_00000001436FC840(&cb), &data);
    } while (finished && !data.enumerated && (--retries, retries));
    return finished;
}
