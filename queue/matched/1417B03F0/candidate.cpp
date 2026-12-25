// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417B03F0;
struct Object_1417B03F0_1;
struct Object_1417B03F0_2;
struct Object_1417BAFC0;
struct UnitDefinition;
struct Object_1417B03F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417B03F0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417B03F0
{
    void* _unk0x00[3];
};

extern char g_0000000145FE4738[];   // 0x0000000145FE4738
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void* sub_00000001417B5F40(void*, int, void*, void*);   // 0x00000001417B5F40
bool sub_00000001417B6020(void*, void*, void*, int);   // 0x00000001417B6020
bool sub_00000001417BAFC0(Object_1417BAFC0*);   // 0x00000001417BAFC0

// 0x00000001417B03F0
void DeserializeUnitRootComponent(UnitDefinition* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_1417B03F0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FE4738, 1);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    Object_1417B03F0_1* pLocal4 = (Object_1417B03F0_1*)sub_00000001417B5F40(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal3, pArg4));
    void* pLocal5;
    sub_0000000141037060(pArg4, &pLocal5, (void*)"state_machine_filename");
    void* pLocal6;
    if (sub_0000000140357020(&pLocal5, *(void**)sub_00000001410371E0(pArg4, &pLocal6)) && !sub_00000001417BAFC0((Object_1417BAFC0*)(&((Object_1417B03F0_2*)sub_00000001403574B0(&pLocal5))->n10)))
        sub_00000001417B6020(pArg4, (void*)"state_machine_filename", &pLocal4->n10, 0);
    sub_000000014033AAB0(&tLocal1);
    sub_0000000141035170(pArg4);
}
