// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E0120;
struct Object_1430E0120_1;
struct Object_1430E0120_1
{
    void* _unk0x00[2];
};
struct Object_1430E0120
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

float sub_0000000142E77DB0(void*, void*);   // 0x0000000142E77DB0
void* sub_00000001430E0FB0(void*);   // 0x00000001430E0FB0
void* sub_00000001430E2390(void*);   // 0x00000001430E2390
void* sub_00000001430E23C0(void*);   // 0x00000001430E23C0
void* sub_00000001430E4060(void*);   // 0x00000001430E4060
void sub_00000001430E40A0(void*);   // 0x00000001430E40A0
void* sub_00000001430E4160(void*);   // 0x00000001430E4160

// 0x00000001430E0120
void sub_00000001430E0120(Object_1430E0120* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n78;
    Object_1430E0120_1* pLocal2 = (Object_1430E0120_1*)sub_00000001430E4060(pLocal1);
    for (Object_1430E0120_1* pLocal3 = (Object_1430E0120_1*)sub_00000001430E4160(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1430E0120_1 tLocal4;
        tLocal4 = *pLocal2;
        void* pLocal5 = sub_00000001430E23C0(sub_00000001430E0FB0(&tLocal4));
        void** pLocal6 = (void**)sub_00000001430E2390(sub_00000001430E0FB0(&tLocal4));
        sub_0000000142E77DB0(pArg2, *pLocal6);
    }
    sub_00000001430E40A0(&pArg1->n78);
}
