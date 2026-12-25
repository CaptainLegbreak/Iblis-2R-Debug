// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct FJSONUtils
{
    bool LoadDocument(void*, void*, void*);   // 0x00000001419C9420
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_0000000140362620(void*);   // 0x0000000140362620
bool sub_00000001406F3C50(void*, void*);   // 0x00000001406F3C50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406F3B50
bool sub_00000001406F3B50(void* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    Object_140354060 tLocal2;
    sub_0000000140354060(&tLocal2, nullptr, (void*)0x400, nullptr);
    void* pLocal3 = sub_000000014033EFC0(pArg1);
    void* pLocal4 = sub_0000000140362620(pArg1);
    if (((FJSONUtils*)(&tLocal2))->LoadDocument(pLocal4, pLocal3, (void*)"unknown file"))
        bLocal1 = sub_00000001406F3C50(&tLocal2, pArg2);
    else
        LogWrite((char const*)"LootFilterParser", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp", 271, (char const*)"Failed to deserialize profile: Could not parse JSON Document");
    bool bLocal5 = bLocal1;
    sub_0000000140355D20((Object_140355D20*)(&tLocal2));
    return bLocal5;
}
