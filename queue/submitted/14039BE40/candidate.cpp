// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039BE40;
struct UNIT;
struct Object_14039BE40
{
    void* _unk0x00[3];
};

extern char g_0000000145BD5ED8[];   // 0x0000000145BD5ED8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001403A10D0(UNIT*);   // 0x00000001403A10D0
void* sub_00000001403A13D0(int);   // 0x00000001403A13D0
void* sub_00000001403A1400(int);   // 0x00000001403A1400
void sub_00000001403A2370(void*, void*);   // 0x00000001403A2370

// 0x000000014039BE40
void UnitsCopyToSimulationState()
{
    Object_14039BE40 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BD5ED8, 1);
    void* pLocal2 = sub_00000001403A13D0(0);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A13D0(1);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A13D0(2);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A13D0(3);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A13D0(4);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A1400(1);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A1400(2);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A1400(3);
    sub_00000001403A2370(pLocal2, (void*)sub_00000001403A10D0);
    sub_000000014033AAB0(&tLocal1);
}
