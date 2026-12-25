// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140A0F910;
struct Object_140A0F910_1;
struct Object_140A0F910_2;
struct Object_140A0F910_2
{
    char _unk0x00[0x58];
};
struct Object_140A0F910_1
{
    char _unk0x00[0x58];
};
struct Object_140A0F910
{
    char _unk0x00[0x28];
    Object_140A0F910_1 at28[1];             // 0x28
    char _unk0x80[0xB0];
    Object_140A0F910_2 at130[1];            // 0x130
};

void* sub_0000000140390C30();   // 0x0000000140390C30
void sub_0000000140A0E4D0(void*, char const*, ...);   // 0x0000000140A0E4D0
void* sub_0000000140A0F100(void*, void*);   // 0x0000000140A0F100

// 0x0000000140A0F910
void* sub_0000000140A0F910(unsigned char nArg1, int nArg2)
{
    if (nArg2 < 0 && nArg2 > 2)
        return nullptr;
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0F910* pLocal2 = (Object_140A0F910*)sub_0000000140A0F100(pLocal1, nullptr);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"sGetDefaults - No config found.");
        return nullptr;
    }
    switch (Byte(nArg1))
    {
    case Byte(2):
        return &pLocal2->at28[nArg2];
    case Byte(3):
        return &pLocal2->at130[nArg2];
    }
    return nullptr;
}
