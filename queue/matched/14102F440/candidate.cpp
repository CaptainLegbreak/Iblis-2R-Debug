// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14102F440;
struct Object_14102F440_1;
struct Registry_1409A3300;
struct Object_14102F440_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};
struct Object_14102F440
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

extern char g_0000000145DD1EB2[];   // 0x0000000145DD1EB2
extern char g_0000000145DD1EB3[];   // 0x0000000145DD1EB3
void sub_00000001406C7030(Registry_1409A3300*, void*);   // 0x00000001406C7030
void sub_0000000141031900(void*);   // 0x0000000141031900
void* sub_0000000141033600(void*);   // 0x0000000141033600
void* sub_0000000141034140(void*, void*);   // 0x0000000141034140
bool sub_00000001410364E0(void*, void*, void*);   // 0x00000001410364E0
void sub_000000014103A130(void*);   // 0x000000014103A130

// 0x000000014102F440
void sub_000000014102F440(Object_14102F440* pArg1)
{
    sub_000000014103A130(&pArg1->n90);
    void* pLocal1;
    sub_0000000141034140(&pLocal1, pArg1);
    void* pLocal2 = &pLocal1;
    void* pLocal3;
    void* pLocal4;
    while (sub_00000001410364E0(pLocal2, &pLocal4, &pLocal3))
    {
        Object_14102F440_1* pLocal5 = (Object_14102F440_1*)sub_0000000141033600(&pArg1->n90);
        sub_00000001406C7030((Registry_1409A3300*)(&pLocal5->n00), pLocal4 ? pLocal4 : g_0000000145DD1EB2);
        sub_00000001406C7030((Registry_1409A3300*)(&pLocal5->n30), pLocal3 ? pLocal3 : g_0000000145DD1EB3);
    }
    sub_0000000141031900(&pArg1->n90);
}
