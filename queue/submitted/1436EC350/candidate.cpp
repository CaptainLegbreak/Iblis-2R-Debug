// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EC350;
struct Object_1436EC350_1;
struct Object_1436EC350_1
{
    char _unk0x00[0x18];
};
struct Object_1436EC350
{
    void* _unk0x00[3];
};

bool EnumerateAvailableDisplayModes(void*, void*, void*);   // 0x00000001436F3240
// iblis: differs the types here are placeholders, and the code is the same
void* Modes_1436EC520(void*);   // 0x00000001436FC1D0
void sub_00000001436FC490(void*);   // 0x00000001436FC490
bool sub_00000001436FE530(void*, void*);   // 0x00000001436FE530
void* sub_00000001436FF690(void*);   // 0x00000001436FF690
void* sub_00000001436FF880(void*);   // 0x00000001436FF880

// 0x00000001436EC350
bool sub_00000001436EC350(void* pArg1, void* cb, void* filter)
{
    Object_1436EC350 availableDisplayModes;
    Modes_1436EC520(&availableDisplayModes);
    if (!EnumerateAvailableDisplayModes(pArg1, &availableDisplayModes, filter))
    {
        bool bLocal2 = false;
        sub_00000001436FC490(&availableDisplayModes);
        return bLocal2;
    }
    Object_1436EC350* pLocal3 = &availableDisplayModes;
    Object_1436EC350_1* pLocal4 = (Object_1436EC350_1*)sub_00000001436FF690(pLocal3);
    for (Object_1436EC350_1* pLocal5 = (Object_1436EC350_1*)sub_00000001436FF880(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1436EC350_1* mode;
        if (!(mode = pLocal4, sub_00000001436FE530(cb, mode)))
        {
            bool bLocal7 = false;
            sub_00000001436FC490(&availableDisplayModes);
            return bLocal7;
        }
    }
    bool bLocal8 = true;
    sub_00000001436FC490(&availableDisplayModes);
    return bLocal8;
}
