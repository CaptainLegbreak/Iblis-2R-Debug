// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317A370;
struct Object_14317A370
{
    void* _unk0x00[38];
};

void* sub_0000000143177CA0(void*, void*);   // 0x0000000143177CA0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001431786B0(void*);   // 0x00000001431786B0
void* sub_00000001431791E0(void*);   // 0x00000001431791E0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014317A300(void*, void*);   // 0x000000014317A300
bool sub_000000014317AFC0(void*);   // 0x000000014317AFC0
bool sub_000000014317B3D0(void*);   // 0x000000014317B3D0

// 0x000000014317A370
void sub_000000014317A370(void* pArg1, void* pArg2)
{
    if (sub_000000014317AFC0(pArg1))
        return;
    Object_14317A370 tLocal1;
    sub_0000000143177CA0(&tLocal1, pArg1);
    while (sub_000000014317B3D0(&tLocal1))
    {
        void* pLocal2 = sub_00000001431791E0(&tLocal1);
        sub_000000014317A300(pLocal2, pArg2);
    }
    sub_00000001431786B0(&tLocal1);
}
