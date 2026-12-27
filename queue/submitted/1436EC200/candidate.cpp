// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EC200;
struct Object_1436EC200_1;
struct Object_1436EC200_1
{
    char _unk0x00;
};
struct Object_1436EC200
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* _unk0x18[1];
};

int InternalEnumDisplayMonitors(void*, void*, void*, void*);   // 0x00000001436F2720
void* sub_00000001436FC870(void*);   // 0x00000001436FC870
void* sub_00000001436FE880(void*);   // 0x00000001436FE880
extern "C" __declspec(dllimport) void* GetDC(int);

// 0x00000001436EC200
void* sub_00000001436EC200(void* pArg1)
{
    Object_1436EC200 tLocal1;
    tLocal1.p00 = nullptr;
    tLocal1.p08 = nullptr;
    tLocal1.p10 = pArg1;
    Object_1436EC200_1 tLocal2 = {};
    void* pLocal3 = GetDC(0);
    InternalEnumDisplayMonitors(pLocal3, nullptr, sub_00000001436FC870(&tLocal2), &tLocal1);
    return sub_00000001436FE880(tLocal1.p00);
}
