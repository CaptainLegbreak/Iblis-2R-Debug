// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144012D30;
struct Owner_00000001413418C0;
struct Object_144012D30
{
    char _unk0x00[0x48];
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x188];
    Object_144012D30 at188[1];              // 0x188
};

extern int g_000000014A890FD4;   // 0x000000014A890FD4
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void* sub_00000001415B20E0(void*);   // 0x00000001415B20E0
bool sub_0000000144002DC0();   // 0x0000000144002DC0
void sub_0000000144013E20(void*, unsigned char);   // 0x0000000144013E20
void sub_0000000144013EC0(void*, void*);   // 0x0000000144013EC0
void sub_0000000144013EE0(void*);   // 0x0000000144013EE0
bool sub_0000000144014420(void*);   // 0x0000000144014420
bool sub_0000000144014470(void*);   // 0x0000000144014470
bool sub_00000001440144A0(void*);   // 0x00000001440144A0
bool sub_00000001440144F0(void*);   // 0x00000001440144F0
void* sub_0000000144014520(void*);   // 0x0000000144014520
void* sub_0000000144014550(void*);   // 0x0000000144014550

// 0x0000000144012D30
void sub_0000000144012D30(Owner_00000001413418C0* pArg1)
{
    if (g_000000014A890FD4 == 1)
    {
        if (!sub_0000000144002DC0())
        {
            if (sub_00000001440144A0(&pArg1->at188[0]))
                sub_0000000144013EE0(&pArg1->at188[0]);
            Object_144012D30* pLocal1 = &pArg1->at188[0];
            sub_0000000144013E20(pLocal1, 0);
            Object_144012D30* pLocal2 = &pArg1->at188[0];
            sub_0000000144013EC0(pLocal2, (void*)"D2CommandsLadderNoSeason");
        }
        else
        {
            Object_144012D30* pLocal3 = &pArg1->at188[0];
            sub_0000000144013E20(pLocal3, 1);
        }
    }
    for (int nLocal4 = 0; nLocal4 < 3; ++nLocal4)
    {
        bool bLocal5 = sub_0000000144014420(&pArg1->at188[nLocal4]) && sub_00000001440144F0(&pArg1->at188[nLocal4]);
        bool bLocal6 = sub_00000001440144A0(&pArg1->at188[nLocal4]) && sub_0000000144014470(&pArg1->at188[nLocal4]);
        if (bLocal5 || bLocal6)
        {
            sub_0000000144013EE0(&pArg1->at188[nLocal4]);
            if (bLocal5)
                sub_00000001415B20E0(sub_0000000144014550(&pArg1->at188[nLocal4]));
            else
                sub_00000001415B20E0(sub_0000000144014520(&pArg1->at188[nLocal4]));
        }
    }
    Update(pArg1);
}
