// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B32140;
struct Object_140B32140
{
    char _unk0x00[0xC];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000140B316A0(void*, void*);   // 0x0000000140B316A0
void* sub_0000000140B32B30(void*);   // 0x0000000140B32B30
void* sub_0000000140B34820(void*, void*);   // 0x0000000140B34820
// iblis: differs its result is used here
void* sub_0000000140B34BF0(void*);   // 0x0000000140B34BF0
void* sub_0000000140B34D70(void*);   // 0x0000000140B34D70

// 0x0000000140B32140
void* sub_0000000140B32140(void* pArg1, void* pArg2, Object_140B32140* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B316A0(&pArg1, &pArg2); ++pArg3, sub_0000000140B34D70(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)12, sub_0000000140B32B30(pArg3));
        void* pLocal2 = sub_0000000140B34BF0(&pArg1);
        sub_0000000140B34820(pLocal1, pLocal2);
    }
    return pArg3;
}
