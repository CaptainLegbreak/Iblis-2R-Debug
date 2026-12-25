// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143623D80;
struct Object_143623D80
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x13];
    unsigned char nE4;                      // 0xE4
    char _unk0xE5[0x2];
    unsigned char nE7;                      // 0xE7
};

void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void sub_00000001419662E0(void*, void*, int);   // 0x00000001419662E0

// 0x0000000143623D80
void sub_0000000143623D80(Object_143623D80* pArg1)
{
    void* pLocal1;
    sub_00000001414BFE70(&pLocal1, &pArg1->nD0);
    if (!pArg1->nE4)
    {
        sub_00000001414C3850(&pLocal1);
        return;
    }
    unsigned char nLocal2 = 1;
    sub_00000001419662E0(&pArg1->nE7, &nLocal2, 0);
    sub_00000001414C3850(&pLocal1);
}
