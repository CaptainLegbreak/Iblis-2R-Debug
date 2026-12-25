// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141273F50;
struct Object_141273F50_1;
struct Object_141273F50_1
{
    char _unk0x00[0x84];
};
struct Object_141273F50
{
    char _unk0x00[0x90];
};

void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
bool sub_00000001411E0070(void*);   // 0x00000001411E0070
void* sub_000000014121BF90(void*, void*);   // 0x000000014121BF90
void* sub_000000014125EFE0(void*, void*);   // 0x000000014125EFE0
void* sub_000000014128C940(void*);   // 0x000000014128C940

// 0x0000000141273F50
unsigned char sub_0000000141273F50(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014128C940(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_00000001411E0070(pArg2))
    {
        Object_141273F50 tLocal2;
        Object_141273F50_1 tLocal3;
        tLocal3 = *(Object_141273F50_1*)sub_000000014121BF90(pArg2, &tLocal2);
        int nLocal4 = 0x420;
        *(Object_141273F50_1*)sub_000000014125EFE0(&nLocal4, &pLocal1) = tLocal3;
        unsigned char nLocal5 = 1;
        sub_00000001410941F0(pArg1);
        sub_0000000141094160(pArg2);
        return nLocal5;
    }
    unsigned char nLocal6 = 0;
    sub_00000001410941F0(pArg1);
    sub_0000000141094160(pArg2);
    return nLocal6;
}
