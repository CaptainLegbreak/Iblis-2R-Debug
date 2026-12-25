// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C3050;
struct Object_1430C3A40;
struct Object_1430C3050
{
    char _unk0x00[0x1A0];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_00000001430C2C10(void*, void*);   // 0x00000001430C2C10
void* sub_00000001430C31C0(void*);   // 0x00000001430C31C0
void* sub_00000001430C3750(void*, void*);   // 0x00000001430C3750
void* sub_00000001430C3A20(void*);   // 0x00000001430C3A20
void* sub_00000001430C3A40(Object_1430C3A40**);   // 0x00000001430C3A40

// 0x00000001430C3050
void* sub_00000001430C3050(void* pArg1, void* pArg2, Object_1430C3050* pArg3, unsigned char nArg4)
{
    for (; sub_00000001430C2C10(&pArg1, &pArg2); ++pArg3, sub_00000001430C3A40((Object_1430C3A40**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)416, sub_00000001430C31C0(pArg3));
        void* pLocal2 = sub_00000001430C3A20(&pArg1);
        sub_00000001430C3750(pLocal1, pLocal2);
    }
    return pArg3;
}
