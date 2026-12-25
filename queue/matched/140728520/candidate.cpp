// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140728520;
struct Object_140728520
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Owner_140198340
{
    int GetLastGroup() const;   // 0x00000001407283E0
};

void* sub_0000000140728290(void*, void*);   // 0x0000000140728290

// 0x0000000140728520
int sub_0000000140728520(Owner_140198340* pArg1)
{
    int nLocal1 = pArg1->GetLastGroup();
    int nLocal2;
    return nLocal1 * ((Object_140728520*)sub_0000000140728290(pArg1, &nLocal2))->n04;
}
