// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C08D0;
struct Object_1417C08D0_1;
struct Object_1417C08D0_2;
struct Object_1417C08D0_3;
struct Object_1417C08D0_3
{
    char _unk0x00;
};
struct Object_1417C08D0_2
{
    char _unk0x00;
};
struct Object_1417C08D0_1
{
    char _unk0x00;
};
struct Object_1417C08D0
{
    void* _unk0x00[2];
};

void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void sub_00000001417C38D0(void*, void*, void*);   // 0x00000001417C38D0
void sub_00000001417C3C10(void*, void*, void*);   // 0x00000001417C3C10
void sub_00000001417C3F50(void*, void*, void*);   // 0x00000001417C3F50
void* sub_00000001417C49E0(void*, int, void*, void*);   // 0x00000001417C49E0
void* sub_00000001417C94A0(void*, void*, void*);   // 0x00000001417C94A0

// 0x00000001417C08D0
void sub_00000001417C08D0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    void* pLocal3 = sub_00000001417C49E0(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal2, pArg4));
    Object_1417C08D0 tLocal4;
    sub_00000001417C94A0(&tLocal4, pArg4, pLocal3);
    Object_1417C08D0_1 tLocal5 = {};
    sub_00000001417C38D0(&tLocal4, (void*)"missiles", &tLocal5);
    Object_1417C08D0_2 tLocal6 = {};
    sub_00000001417C3C10(&tLocal4, (void*)"overlays", &tLocal6);
    Object_1417C08D0_3 tLocal7 = {};
    sub_00000001417C3F50(&tLocal4, (void*)"minions", &tLocal7);
    sub_0000000141035170(pArg4);
}
