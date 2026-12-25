// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C57CF0;
struct Object_143C57CF0_1;
struct Object_143C57CF0_1
{
    char _unk0x00[0x258];
};
struct Object_143C57CF0
{
    char _unk0x00[0x258];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014168F560(void*);   // 0x000000014168F560
void* sub_00000001419811E0(void*, void*);   // 0x00000001419811E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143C58430(void*);   // 0x0000000143C58430

// 0x0000000143C57CF0
void* sub_0000000143C57CF0(Object_143C57CF0_1* pArg1, Object_143C57CF0_1* pArg2, Object_143C57CF0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)600, sub_000000014168F560(pArg3));
        void* pLocal2 = sub_0000000143C58430(pArg1);
        sub_00000001419811E0(pLocal1, pLocal2);
    }
    return pArg3;
}
