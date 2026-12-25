// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E89130;
struct Object_142E89130
{
    char _unk0x00[0xD0];
    int nD0;                                // 0xD0
};

void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
int sub_0000000142CAAB10(int);   // 0x0000000142CAAB10
void sub_0000000142EA8040(void*, unsigned char);   // 0x0000000142EA8040
void sub_0000000142EA8090(void*, unsigned char);   // 0x0000000142EA8090

// 0x0000000142E89130
void sub_0000000142E89130(void** pArg1)
{
    int nLocal1 = ((Object_142E89130*)sub_000000014110FCC0(sub_0000000141119BC0(*pArg1)))->nD0;
    int nLocal2 = 976;
    if (nLocal1 == 2)
    {
        sub_0000000142EA8090(pArg1, 1);
        return;
    }
    if ((unsigned int)(sub_0000000142CAAB10(nLocal1) & 0x3D0) > 0)
        sub_0000000142EA8040(pArg1, 1);
}
