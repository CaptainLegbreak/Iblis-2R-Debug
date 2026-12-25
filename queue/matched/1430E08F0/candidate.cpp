// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E08F0;
struct Object_1430E08F0_1;
struct Object_1430E08F0_1
{
    char _unk0x00[0xE0];
};
struct Object_1430E08F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x557];
    unsigned char n5B0;                     // 0x5B0
    char _unk0x5B1[0x27];
    unsigned char n5D8;                     // 0x5D8
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_00000001430DFC30(void*, void*);   // 0x00000001430DFC30
bool sub_00000001430E3270(void*);   // 0x00000001430E3270
void sub_00000001430E3990(void*, void*);   // 0x00000001430E3990
void* sub_00000001430E4080(void*);   // 0x00000001430E4080
void* sub_00000001430E4180(void*);   // 0x00000001430E4180

// 0x00000001430E08F0
void sub_00000001430E08F0(Object_1430E08F0* pArg1, void** pArg2)
{
    void* pLocal1 = *pArg2;
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    sub_0000000142EF4E30(pLocal1, -1, (char const*)pLocal2);
    if (sub_00000001430E3270(&pArg1->n5B0))
    {
        void* pLocal3 = &pArg1->n5B0;
        sub_00000001430E3990(pLocal3, *pArg2);
    }
    void* pLocal4 = &pArg1->n58;
    Object_1430E08F0_1* pLocal5 = (Object_1430E08F0_1*)sub_00000001430E4080(pLocal4);
    for (Object_1430E08F0_1* pLocal6 = (Object_1430E08F0_1*)sub_00000001430E4180(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_1430E08F0_1* pLocal7 = pLocal5;
        sub_00000001430DFC30(pLocal7, pArg2);
    }
    if (sub_00000001430E3270(&pArg1->n5D8))
    {
        void* pLocal8 = &pArg1->n5D8;
        sub_00000001430E3990(pLocal8, *pArg2);
    }
    sub_0000000142EF4D80(*pArg2);
}
