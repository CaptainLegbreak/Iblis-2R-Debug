// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F3000;
struct Object_1436F3000_1;
struct Object_1436F3000_1
{
    void* _unk0x00[2];
    int _unk0x10;
    int n14;                                // 0x14
};
struct Object_1436F3000
{
    unsigned char n00;                      // 0x00
};

bool IsPotentialDuplicateDisplayMode(void*);   // 0x00000001436F2F90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001436FAEB0(void*, void*);   // 0x00000001436FAEB0
void sub_00000001436FB500(void*, void*, unsigned char);   // 0x00000001436FB500
void* sub_00000001436FB5C0(void*, void*);   // 0x00000001436FB5C0
bool sub_00000001436FC610(void*, void*);   // 0x00000001436FC610
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001436FC7D0(void*, void*);   // 0x00000001436FC7D0
void* sub_00000001436FF690(void*);   // 0x00000001436FF690
bool sub_00000001436FF7F0(void*);   // 0x00000001436FF7F0
void* sub_00000001436FF880(void*);   // 0x00000001436FF880
void sub_00000001436FFE30(void*, void*);   // 0x00000001436FFE30
void* sub_00000001436FFFA0(void*);   // 0x00000001436FFFA0

// 0x00000001436F3000
void StripDuplicateDisplayModeList(void* availableDisplayModes)
{
    if (sub_00000001436FF7F0(availableDisplayModes))
        return;
    Object_1436F3000 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_00000001436FF880(availableDisplayModes);
    void* pLocal5 = sub_00000001436FF690(availableDisplayModes);
    sub_00000001436FB500(pLocal5, pLocal4, nLocal3);
    void* pLocal6 = sub_00000001436FF880(availableDisplayModes);
    void* pLocal7 = sub_00000001436FF690(availableDisplayModes);
    void* it = sub_00000001436FB5C0(pLocal7, pLocal6);
    sub_00000001436FFE30(availableDisplayModes, sub_00000001436FAEB0(sub_00000001436FF690(availableDisplayModes), it));
    for (long long i = 0; (unsigned long long)i < (unsigned long long)((char*)sub_00000001436FFFA0(availableDisplayModes) - 1); ++i)
    {
        Object_1436F3000_1 mode;
        mode = *(Object_1436F3000_1*)sub_00000001436FC7D0(availableDisplayModes, (void*)i);
        if (IsPotentialDuplicateDisplayMode(&mode))
        {
            ++mode.n14;
            if (sub_00000001436FC610(&mode, sub_00000001436FC7D0(availableDisplayModes, (void*)(i + 1))))
            {
                Object_1436F3000_1 tLocal11;
                tLocal11 = mode;
                *(Object_1436F3000_1*)sub_00000001436FC7D0(availableDisplayModes, (void*)i) = tLocal11;
            }
        }
    }
    void* pLocal12 = sub_00000001436FF880(availableDisplayModes);
    void* pLocal13 = sub_00000001436FF690(availableDisplayModes);
    it = sub_00000001436FB5C0(pLocal13, pLocal12);
    sub_00000001436FFE30(availableDisplayModes, sub_00000001436FAEB0(sub_00000001436FF690(availableDisplayModes), it));
}
