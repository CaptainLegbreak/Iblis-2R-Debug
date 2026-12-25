// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D15A0;
struct Object_1434D15A0
{
    void* _unk0x00[2];
};

void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
void* sub_0000000143503D20(void*);   // 0x0000000143503D20

// 0x00000001434D15A0
void* sub_00000001434D15A0(void* pArg1)
{
    if (sub_0000000140C613B0(pArg1))
        return nullptr;
    Object_1434D15A0 tLocal1;
    Object_1434D15A0* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000143503D20(Handle_141293D00(pLocal2, pArg1));
    return pLocal3;
}
