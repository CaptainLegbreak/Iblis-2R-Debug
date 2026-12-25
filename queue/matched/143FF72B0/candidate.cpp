// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_143FF72B0;
struct Owner_00000001413418C0;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_143FF72B0
{
    char _unk0x00[0x208];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_00000001404884E0(void*, void*);   // 0x00000001404884E0
void* sub_0000000140488810(void*);   // 0x0000000140488810
void* sub_0000000140490970(void*, void*);   // 0x0000000140490970
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void* sub_0000000143FEF770(void*, void*);   // 0x0000000143FEF770
bool sub_0000000143FF02F0(void*);   // 0x0000000143FF02F0

// 0x0000000143FF72B0
void sub_0000000143FF72B0(Owner_00000001413418C0* pArg1)
{
    void* pLocal1 = sub_0000000143FEF770(pArg1, (void*)"CreditsBackground");
    if (pLocal1 && !sub_0000000143FF02F0(pLocal1))
    {
        Object_143FF72B0 tLocal2;
        sub_0000000140488810(&tLocal2);
        sub_0000000140490970(&tLocal2, (void*)"data/hd/global/video/creditsloop.webm");
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"MoviePlayerMessage", (void*)18), sub_000000014035B680_Arg((void*)"PlayLooped", (void*)10));
        ((UISystem*)sub_00000001404884E0(pLocal4, &tLocal2))->Broadcast();
        sub_0000000140356B90(&tLocal3);
    }
    Update(pArg1);
}
