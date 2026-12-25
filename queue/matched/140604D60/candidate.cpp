// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140604D60;
#pragma pack(push, 1)
struct Object_140604D60
{
    char _unk0x00[0x34];
    void* p34;                              // 0x34
};
#pragma pack(pop)

void* sub_0000000140605860(void*);   // 0x0000000140605860
int sub_00000001406C4D90(void*);   // 0x00000001406C4D90
// iblis: differs this caller does not show the class behind the pointer
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000140604D60
int sub_0000000140604D60(void* pArg1)
{
    Object_140604D60* pLocal1 = (Object_140604D60*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return 0;
    (void)(pLocal1->p34 || (_wassert((const wchar_t*)L"ptInst->hChannel", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 0x5D4), 0));
    return sub_00000001406C4D90(pLocal1->p34);
}
