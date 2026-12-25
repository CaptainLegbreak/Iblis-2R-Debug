// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140536CB0_Arg1;
struct Unk_14010F420_UI;
struct Object_140536CB0_Arg1
{
    int n00;
    int n04;
};

int sub_0000000140348780();   // 0x0000000140348780
void sub_00000001403F2EE0(int);   // 0x00000001403F2EE0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
int sub_0000000140409D20();   // 0x0000000140409D20
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
void sub_0000000140536CB0(Object_140536CB0_Arg1);   // 0x0000000140536CB0
// iblis: differs its verified types are not declared in this unit
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860

// 0x00000001404073F0
void sub_00000001404073F0(unsigned char nArg1, unsigned char nArg2)
{
    int nLocal1 = sub_0000000140536C90();
    int nLocal2 = sub_0000000140536CA0();
    Unk_14010F420_UI* pLocal3;
    bool bLocal4 = sub_00000001404032B0(22) && (pLocal3 = GetPropertyStore(), sub_000000014040C970(pLocal3, (void*)0x58A6C9ACC4942E9C));
    if (sub_00000001404032B0(2) || sub_00000001404032B0(19) || sub_00000001404032B0(14) || sub_00000001404032B0(15) || sub_00000001404032B0(30) || sub_00000001404032B0(21) || bLocal4 || sub_00000001404032B0(11) || sub_00000001404032B0(25) || sub_00000001404032B0(24) || sub_00000001404032B0(13))
    {
        if (nArg1)
            sub_00000001403F2EE0(3);
        else
            sub_00000001403F2EE0(2);
        return;
    }
    int nLocal5 = sub_0000000140409D20();
    if (nArg1)
    {
        sub_00000001403F2EE0(1);
        if (nArg2 && nLocal1 > nLocal5)
            sub_0000000140536CB0({ nLocal1 - nLocal5, nLocal2 });
        return;
    }
    sub_00000001403F2EE0(0);
    if (nArg2 && nLocal1 < sub_0000000140348780() / 2)
        sub_0000000140536CB0({ nLocal1 + nLocal5, nLocal2 });
}
