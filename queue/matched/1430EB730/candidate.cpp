// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430EB730;
struct Object_1430EB730_1;
struct Object_1430EB730_1
{
    char _unk0x00[0x3A8];
};
struct Object_1430EB730
{
    char _unk0x00[0x3A8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001430C0200(void*, void*);   // 0x00000001430C0200
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001430EB7E0(void*);   // 0x00000001430EB7E0
void* sub_00000001430EC6D0(void*);   // 0x00000001430EC6D0

// 0x00000001430EB730
void* sub_00000001430EB730(Object_1430EB730_1* pArg1, Object_1430EB730_1* pArg2, Object_1430EB730* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)936, sub_00000001430EB7E0(pArg3));
        void* pLocal2 = sub_00000001430EC6D0(pArg1);
        sub_00000001430C0200(pLocal1, pLocal2);
    }
    return pArg3;
}
