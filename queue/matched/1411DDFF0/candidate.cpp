// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DDFF0;
struct Object_1411DDFF0
{
    char _unk0x00[0xC0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_000000014119D400(void*, void*);   // 0x000000014119D400
void* sub_00000001411DFBE0(void*);   // 0x00000001411DFBE0
void* sub_00000001412C1790(void*, void*);   // 0x00000001412C1790
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141385E80(void*);   // 0x0000000141385E80
void* sub_0000000141387380(void*);   // 0x0000000141387380

// 0x00000001411DDFF0
void* sub_00000001411DDFF0(void* pArg1, void* pArg2, Object_1411DDFF0* pArg3, unsigned char nArg4)
{
    for (; sub_000000014119D400(&pArg1, &pArg2); ++pArg3, sub_0000000141387380(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)192, sub_00000001411DFBE0(pArg3));
        void* pLocal2 = sub_0000000141385E80(&pArg1);
        sub_00000001412C1790(pLocal1, pLocal2);
    }
    return pArg3;
}
