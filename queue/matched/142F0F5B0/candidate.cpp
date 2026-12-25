// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0F5B0;
struct Object_142F0F5B0_1;
struct Object_142F0F5B0_1
{
    void* _unk0x00[2];
};
struct Object_142F0F5B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
};

void* sub_00000001406C2E60(void*);   // 0x00000001406C2E60
void* sub_00000001406C2F30(void*);   // 0x00000001406C2F30
void* sub_00000001409CD710(void*, void*, void*);   // 0x00000001409CD710
void* sub_0000000142F0CB30(void*, void*, void*);   // 0x0000000142F0CB30
void* sub_0000000142F0D170(void*, void*);   // 0x0000000142F0D170
void* sub_0000000142F13B50(void*);   // 0x0000000142F13B50
void* sub_0000000142F142F0(void*);   // 0x0000000142F142F0

// 0x0000000142F0F5B0
void sub_0000000142F0F5B0(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    Object_142F0F5B0* pLocal2 = (Object_142F0F5B0*)sub_0000000142F13B50(pLocal1);
    for (Object_142F0F5B0* pLocal3 = (Object_142F0F5B0*)sub_0000000142F142F0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142F0F5B0* pLocal4 = pLocal2;
        Object_142F0F5B0_1 tLocal5;
        void* pLocal6 = *(void**)sub_0000000142F0D170(&tLocal5, &pArg2);
        void* pLocal7 = pLocal6;
        void* pLocal8 = sub_00000001406C2F30(&pLocal4->n08);
        void* pLocal9 = sub_00000001406C2E60(&pLocal4->n08);
        void* pLocal10 = sub_0000000142F0CB30(pLocal9, pLocal8, pLocal7);
        void* pLocal11 = &pLocal4->n08;
        sub_00000001409CD710(pLocal11, pLocal10, sub_00000001406C2F30(&pLocal4->n08));
    }
}
