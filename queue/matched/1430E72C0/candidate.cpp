// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E72C0;
struct Object_1430E72C0_1;
struct Object_1430E72C0_2;
struct Object_1430E72C0_2
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1430E72C0_1
{
    char _unk0x00[0xE0];
};
struct Object_1430E72C0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xA57];
    unsigned char nA98;                     // 0xA98
};

void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0
void* sub_00000001430E4080(void*);   // 0x00000001430E4080
void sub_00000001430E4100(void*);   // 0x00000001430E4100
void* sub_00000001430E4180(void*);   // 0x00000001430E4180
void sub_00000001430EEFA0(void*);   // 0x00000001430EEFA0

// 0x00000001430E72C0
void sub_00000001430E72C0(Object_1430E72C0* pArg1, Object_1430E72C0_2* pArg2)
{
    void* pLocal1 = &pArg1->nA98;
    Object_1430E72C0_1* pLocal2 = (Object_1430E72C0_1*)sub_00000001430E4080(pLocal1);
    for (Object_1430E72C0_1* pLocal3 = (Object_1430E72C0_1*)sub_00000001430E4180(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1430E72C0_1* pLocal4 = pLocal2;
        sub_00000001430E00A0(pLocal4, &pArg2->n348);
    }
    sub_00000001430E4100(&pArg1->nA98);
    sub_00000001430EEFA0(&pArg1->n40);
}
