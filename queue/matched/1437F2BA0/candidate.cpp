// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437F2BA0;
struct Object_1437F2BA0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

int sub_00000001437F37C0(void*);   // 0x00000001437F37C0
void sub_00000001437F6C90(void*);   // 0x00000001437F6C90

// 0x00000001437F2BA0
int sub_00000001437F2BA0(Object_1437F2BA0* pArg1)
{
    int nLocal1 = sub_00000001437F37C0(pArg1);
    if (nLocal1 == 0)
        sub_00000001437F6C90(pArg1->p28);
    return nLocal1;
}
