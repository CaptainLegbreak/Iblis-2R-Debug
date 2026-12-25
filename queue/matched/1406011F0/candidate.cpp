// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406011F0;
struct Object_1406011F0_1;
struct Object_1406011F0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1406011F0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001403A95E0(void*);   // 0x00000001403A95E0
void sub_00000001403B56B0(void*, void*);   // 0x00000001403B56B0

// 0x00000001406011F0
void sub_00000001406011F0(Object_1406011F0* pArg1, Object_1406011F0_1* pArg2)
{
    Object_1406011F0* pLocal1 = pArg1;
    Object_1406011F0_1* pLocal2 = pArg2;
    if (pArg1->n28 && pArg2->n28)
    {
        sub_00000001403B56B0(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n28)
    {
        void* pLocal3 = sub_0000000140335550((void*)40, pLocal2);
        void* pLocal4 = sub_00000001403352C0(pLocal1);
        sub_0000000140335390(pLocal3, pLocal4);
        pArg2->n28 = 1;
        sub_00000001403A95E0(pArg1);
        return;
    }
    if (pArg2->n28)
    {
        void* pLocal5 = sub_0000000140335550((void*)40, pLocal1);
        void* pLocal6 = sub_00000001403352C0(pLocal2);
        sub_0000000140335390(pLocal5, pLocal6);
        pArg1->n28 = 1;
        sub_00000001403A95E0(pArg2);
    }
}
