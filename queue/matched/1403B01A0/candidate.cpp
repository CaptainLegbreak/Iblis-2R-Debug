// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B01A0;
struct Object_1403B01A0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

// 0x00000001403B01A0
bool sub_00000001403B01A0(Object_1403B01A0* pArg1, void** pArg2)
{
    return *pArg2 == pArg1->p28;
}
