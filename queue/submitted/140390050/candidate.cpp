// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140390050;
struct Object_140390050_1;
struct Object_140390050_2;
struct Object_140396520_1;
struct Object_140390050_2
{
    char _unk0x00[0x30];
};
struct Object_140390050_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140390050
{
    char _unk0x00[0x30];
};

void* sub_00000001403832F0(void*, void*);   // 0x00000001403832F0
void sub_0000000140385D90(void*);   // 0x0000000140385D90
bool sub_0000000140388710(void*);   // 0x0000000140388710
void sub_000000014038BD40(void*, void*);   // 0x000000014038BD40
void* sub_0000000140396480(void*);   // 0x0000000140396480
void* sub_0000000140396520(Object_140396520_1*);   // 0x0000000140396520
bool sub_0000000140A2E730();   // 0x0000000140A2E730

// 0x0000000140390050
void sub_0000000140390050(Object_140390050_1* pArg1, void* pArg2)
{
    if (!sub_0000000140A2E730())
        return;
    for (Object_140390050* pLocal1 = (Object_140390050*)sub_0000000140396480(&pArg1->n00); (void*)pLocal1 != (void*)sub_0000000140396520((Object_140396520_1*)(&pArg1->n00)); ++pLocal1)
    {
        Object_140390050_2 tLocal2;
        sub_00000001403832F0(&tLocal2, pLocal1);
        if (sub_0000000140388710(&tLocal2))
            sub_000000014038BD40(&tLocal2, pArg2);
        sub_0000000140385D90(&tLocal2);
    }
}
