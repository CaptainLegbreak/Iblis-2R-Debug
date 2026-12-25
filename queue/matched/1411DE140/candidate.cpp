// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DE140;
struct Object_1411DE140
{
    char _unk0x00[0x168];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_000000014119D4C0(void*, void*);   // 0x000000014119D4C0
void* sub_00000001411DFC00(void*);   // 0x00000001411DFC00
void* sub_00000001412C2A70(void*, void*);   // 0x00000001412C2A70
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141385EC0(void*);   // 0x0000000141385EC0
void* sub_00000001413873E0(void*);   // 0x00000001413873E0

// 0x00000001411DE140
void* sub_00000001411DE140(void* pArg1, void* pArg2, Object_1411DE140* pArg3, unsigned char nArg4)
{
    for (; sub_000000014119D4C0(&pArg1, &pArg2); ++pArg3, sub_00000001413873E0(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)360, sub_00000001411DFC00(pArg3));
        void* pLocal2 = sub_0000000141385EC0(&pArg1);
        sub_00000001412C2A70(pLocal1, pLocal2);
    }
    return pArg3;
}
