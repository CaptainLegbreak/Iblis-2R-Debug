// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140640FF0;
struct Object_140640FF0_1;
struct Object_140640FF0_1
{
    void* _unk0x00[5];
};
struct Object_140640FF0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

bool sub_0000000140641360(void*, unsigned char);   // 0x0000000140641360
void* sub_0000000140644B70(void*, void*, void*);   // 0x0000000140644B70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140640FF0
void sub_0000000140640FF0(Object_140640FF0* pArg1, unsigned char nArg2)
{
    if (sub_0000000140641360(pArg1, nArg2))
    {
        void* pLocal1 = &pArg1->n58;
        Object_140640FF0_1 tLocal2;
        sub_0000000140644B70(pLocal1, &tLocal2, &nArg2);
        return;
    }
    LogWrite((char const*)"LootFilterRule", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 189, (char const*)"Attempted to add non-equipment type to equipment category filter");
}
