// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A5460;
struct Object_1417A5460
{
    char _unk0x00[0x18];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_00000001417A3D30(void*, void*);   // 0x00000001417A3D30
void* sub_00000001417A57F0(void*);   // 0x00000001417A57F0
void* sub_00000001417A9AF0(void*, void*);   // 0x00000001417A9AF0
void* sub_00000001417AB2C0(void*);   // 0x00000001417AB2C0
void* sub_00000001417AB370(void*);   // 0x00000001417AB370

// 0x00000001417A5460
void* sub_00000001417A5460(void* pArg1, void* pArg2, Object_1417A5460* pArg3, unsigned char nArg4)
{
    for (; sub_00000001417A3D30(&pArg1, &pArg2); ++pArg3, sub_00000001417AB370(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)24, sub_00000001417A57F0(pArg3));
        void* pLocal2 = sub_00000001417AB2C0(&pArg1);
        sub_00000001417A9AF0(pLocal1, pLocal2);
    }
    return pArg3;
}
