// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E520;
struct Object_14074C0B0;
struct Object_1440141C0;
struct Object_1440141C0_1;
struct Object_1440141C0_2;
struct Object_1440141C0_3;
struct Object_1440141C0_4;
struct Object_1440141C0_3
{
    void* _unk0x00[2];
};
struct Object_1440141C0_4
{
    char _unk0x00[0x8];
    Object_1440141C0_3 t08;                 // 0x08
};
struct Object_1440141C0_1
{
    char _unk0x00[0x8];
    Object_14074C0B0* p08;                  // 0x08
    Object_14074C0B0* p10;                  // 0x10
    char _unk0x18[0x8];
    Object_14069E520* p20;                  // 0x20
    Object_14069E520* p28;                  // 0x28
};
struct Object_1440141C0
{
    void* _unk0x00[2];
};
struct Object_1440141C0_2
{
    char _unk0x00[0x8];
    Object_1440141C0 t08;                   // 0x08
};

void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* sub_0000000144014FD0(void*);   // 0x0000000144014FD0
void* sub_0000000144015500(void*);   // 0x0000000144015500
void* sub_0000000144015520(void*);   // 0x0000000144015520

// 0x00000001440141C0
void sub_00000001440141C0(Object_1440141C0_1* pArg1)
{
    void* pLocal1 = sub_0000000144014FD0((void*)"CharacterOptionsPanel");
    if (pLocal1)
    {
        Object_1440141C0* pLocal2 = sub_000000014074C0B0(pArg1->p08) ? (Object_1440141C0*)sub_0000000144015500(pLocal1) : (Object_1440141C0*)sub_0000000144015520(pLocal1);
        Object_1440141C0 tLocal3;
        tLocal3 = *pLocal2;
        ((Object_1440141C0_2*)sub_000000014069E520(pArg1->p20))->t08 = tLocal3;
        Object_1440141C0_3* pLocal4 = sub_000000014074C0B0(pArg1->p10) ? (Object_1440141C0_3*)sub_0000000144015500(pLocal1) : (Object_1440141C0_3*)sub_0000000144015520(pLocal1);
        Object_1440141C0_3 tLocal5;
        tLocal5 = *pLocal4;
        ((Object_1440141C0_4*)sub_000000014069E520(pArg1->p28))->t08 = tLocal5;
    }
}
