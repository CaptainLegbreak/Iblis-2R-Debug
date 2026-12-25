// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C6E40;
struct Object_1406C6E40_1;
struct Object_1406C6E40_1
{
    char _unk0x00[0x34];
};
struct Object_1406C6E40
{
    char _unk0x00[0x34];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001406C6F00(void*);   // 0x00000001406C6F00
void* sub_00000001406C73A0(void*);   // 0x00000001406C73A0
void* sub_00000001406C78E0(void*, void*);   // 0x00000001406C78E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406C6E40
void* sub_00000001406C6E40(Object_1406C6E40_1* pArg1, Object_1406C6E40_1* pArg2, Object_1406C6E40* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)52, sub_00000001406C6F00(pArg3));
        void* pLocal2 = sub_00000001406C73A0(pArg1);
        sub_00000001406C78E0(pLocal1, pLocal2);
    }
    return pArg3;
}
