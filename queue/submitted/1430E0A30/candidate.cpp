// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E0A30;
struct Object_1430E0A30_1;
struct Object_1430E0A30_1
{
    char _unk0x00[0xE0];
};
struct Object_1430E0A30
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0
void* sub_00000001430E4080(void*);   // 0x00000001430E4080
void sub_00000001430E4100(void*);   // 0x00000001430E4100
void* sub_00000001430E4180(void*);   // 0x00000001430E4180

// 0x00000001430E0A30
void sub_00000001430E0A30(Object_1430E0A30* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n58;
    Object_1430E0A30_1* pLocal2 = (Object_1430E0A30_1*)sub_00000001430E4080(pLocal1);
    for (Object_1430E0A30_1* pLocal3 = (Object_1430E0A30_1*)sub_00000001430E4180(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1430E0A30_1* pLocal4 = pLocal2;
        sub_00000001430E00A0(pLocal4, pArg2);
    }
    sub_00000001430E4100(&pArg1->n58);
}
