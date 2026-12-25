// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct UnitAnimationStateMachine;
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct UnitAnimationStateMachine
{
    void LoadFromJSON(void*);   // 0x0000000142FC3370
};
struct FJSONUtils
{
    bool LoadDocument(void*, void*, void*);   // 0x00000001419C9420
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_000000014154FB30(void*);   // 0x000000014154FB30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142FC48D0
void sub_0000000142FC48D0(UnitAnimationStateMachine* pArg1, void* pArg2, void* pArg3)
{
    Object_140354060 tLocal1;
    sub_0000000140354060(&tLocal1, nullptr, (void*)0x400, nullptr);
    if (((FJSONUtils*)(&tLocal1))->LoadDocument(pArg2, pArg3, sub_000000014033DC20(sub_0000000141119B50(pArg1))))
        pArg1->LoadFromJSON(&tLocal1);
    else
        LogWrite((char const*)"UnitAnimationStateMachine", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp", 262, (char const*)"Failed to load unit animation state machine: %s (using placeholder instead)", sub_000000014033DC20(sub_0000000141119B50(pArg1)));
    sub_000000014154FB30(pArg1);
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}
