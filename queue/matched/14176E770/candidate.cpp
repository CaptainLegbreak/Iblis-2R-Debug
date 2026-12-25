// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14176E770;
struct Object_14176E770_1;
struct Object_14176E770_1
{
    char _unk0x00[0x10];
};
struct Object_14176E770
{
    char _unk0x00[0x10];
};

void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
bool sub_0000000141734030(void*);   // 0x0000000141734030
void* sub_0000000141742D10(void*, void*);   // 0x0000000141742D10
void* sub_0000000141765160(void*, void*);   // 0x0000000141765160
void* sub_00000001417741A0(void*);   // 0x00000001417741A0

// 0x000000014176E770
bool sub_000000014176E770(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001417741A0(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_0000000141734030(pArg2))
    {
        Object_14176E770 tLocal2;
        Object_14176E770_1 tLocal3;
        tLocal3 = *(Object_14176E770_1*)sub_0000000141742D10(pArg2, &tLocal2);
        int nLocal4 = 24;
        *(Object_14176E770_1*)sub_0000000141765160(&nLocal4, &pLocal1) = tLocal3;
        bool bLocal5 = true;
        sub_00000001410941F0(pArg1);
        sub_0000000141094160(pArg2);
        return bLocal5;
    }
    bool bLocal6 = false;
    sub_00000001410941F0(pArg1);
    sub_0000000141094160(pArg2);
    return bLocal6;
}
