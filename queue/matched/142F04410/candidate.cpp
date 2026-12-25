// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F04410;
struct Object_142F04410_1;
struct Object_142F04410_2;
struct Object_142F0A830_Arg3;
struct Object_142F0A830_Arg3
{
    char _unk0x00[0x10];
};
struct Object_142F04410_2
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_142F04410_1
{
    void* _unk0x00[2];
};
struct Object_142F04410
{
    void* _unk0x00[2];
};

bool sub_0000000142F0A830(void*, void*, Object_142F0A830_Arg3);   // 0x0000000142F0A830
void* sub_0000000142F0CE70(void*, void*, void*);   // 0x0000000142F0CE70
void* sub_0000000142F13B10(void*);   // 0x0000000142F13B10
void* sub_0000000142F142A0(void*);   // 0x0000000142F142A0

// 0x0000000142F04410
unsigned char sub_0000000142F04410(void* pArg1, Object_142F04410_2* pArg2)
{
    Object_142F04410 tLocal1;
    Object_142F04410_1 tLocal2;
    tLocal2 = *(Object_142F04410_1*)sub_0000000142F0CE70(&tLocal1, pArg1, pArg2);
    Object_142F04410_1 tLocal3;
    tLocal3 = tLocal2;
    void* pLocal4 = sub_0000000142F142A0(&pArg2->n60);
    void* pLocal5 = sub_0000000142F13B10(&pArg2->n60);
    bool bLocal6 = sub_0000000142F0A830(pLocal5, pLocal4, *(Object_142F0A830_Arg3*)(&tLocal3));
    if (!bLocal6)
        return 0;
    return 1;
}
