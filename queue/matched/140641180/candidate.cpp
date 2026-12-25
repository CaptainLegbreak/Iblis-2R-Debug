// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140641180;
struct Object_140641180_1;
struct Object_140641180_1
{
    void* _unk0x00[5];
};
struct Object_140641180
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

bool sub_0000000140641360(void*, unsigned char);   // 0x0000000140641360
void* sub_0000000140644B70(void*, void*, void*);   // 0x0000000140644B70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140641180
void sub_0000000140641180(Object_140641180* pArg1, unsigned char nArg2)
{
    if (!sub_0000000140641360(pArg1, nArg2))
    {
        void* pLocal1 = &pArg1->nC0;
        Object_140641180_1 tLocal2;
        sub_0000000140644B70(pLocal1, &tLocal2, &nArg2);
        return;
    }
    LogWrite((char const*)"LootFilterRule", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 226, (char const*)"Attempted to add invalid type to misc item category filter");
}
