// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14393F2D0;
struct Object_14393F2D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                      // 0x04
};

float sub_00000001431F2530(unsigned short*);   // 0x00000001431F2530
void* sub_000000014393EEC0(void*, void*);   // 0x000000014393EEC0
void* sub_000000014393EFA0(void*, void*);   // 0x000000014393EFA0

// 0x000000014393F2D0
float sub_000000014393F2D0(Object_14393F2D0* pArg1)
{
    float fLocal1 = sub_00000001431F2530((unsigned short*)sub_000000014393EEC0(&pArg1->n00, sub_000000014393EEC0(&pArg1->n02, &pArg1->n04)));
    float fLocal2 = sub_00000001431F2530((unsigned short*)sub_000000014393EFA0(&pArg1->n00, sub_000000014393EFA0(&pArg1->n02, &pArg1->n04)));
    if (fLocal1 > 0.0f)
        return 1.0f - fLocal2 / fLocal1;
    else
        return 0.0f;
}
