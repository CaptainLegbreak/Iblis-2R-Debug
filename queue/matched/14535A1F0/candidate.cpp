// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535A1F0;
struct Object_14535A1F0
{
    char _unk0x00[0xC8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_00000001453599B0(void*, void*);   // 0x00000001453599B0
void* sub_000000014535A4B0(void*);   // 0x000000014535A4B0
void* sub_000000014535B120(void*, void*);   // 0x000000014535B120
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014535B920(void*);   // 0x000000014535B920
void* sub_000000014535B960(void*);   // 0x000000014535B960

// 0x000000014535A1F0
void* sub_000000014535A1F0(void* pArg1, void* pArg2, Object_14535A1F0* pArg3, unsigned char nArg4)
{
    for (; sub_00000001453599B0(&pArg1, &pArg2); ++pArg3, sub_000000014535B960(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)200, sub_000000014535A4B0(pArg3));
        sub_000000014535B120(pLocal1, sub_000000014535B920(&pArg1));
    }
    return pArg3;
}
