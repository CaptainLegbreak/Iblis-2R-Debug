// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PhysicsManager;
struct Object_1414A0560;
struct Object_1414A0560
{
    void* _unk0x00[2];
};
struct D2PhysicsManager
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};

extern char g_0000000145F58E48[];   // 0x0000000145F58E48
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014128D860(void*, int);   // 0x000000014128D860
void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_000000014186F0B0(void*, void*, void*);   // 0x000000014186F0B0

// 0x00000001414A0560
bool RayCastEntity(D2PhysicsManager* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_1414A0560 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F58E48, 1);
    bool bLocal2 = false;
    void* pLocal3 = sub_00000001416F7360(sub_00000001416F7130());
    void** pLocal4 = (void**)sub_000000014128D860(pLocal3, nArg4);
    if (pLocal4)
    {
        void* pLocal5;
        sub_00000001414C0020(&pLocal5, &pArg1->n138);
        bLocal2 = sub_000000014186F0B0(*pLocal4, pArg2, pArg3);
        sub_00000001414C3940(&pLocal5);
    }
    bool bLocal6 = bLocal2;
    sub_000000014033AAB0(&tLocal1);
    return bLocal6;
}
