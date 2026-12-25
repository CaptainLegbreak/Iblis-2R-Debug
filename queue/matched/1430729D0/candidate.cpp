// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430729D0;
struct Object_1430729D0_1;
struct Object_1430729D0_1
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_1430729D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    Object_1430729D0_1 t0C;                 // 0x0C
};
#pragma pack(pop)

void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
float sub_0000000140508E30(void*);   // 0x0000000140508E30
void sub_0000000143071C30(void*, void*, unsigned char, unsigned char);   // 0x0000000143071C30
void sub_00000001430720F0(void*, void*, void*, unsigned char, unsigned char);   // 0x00000001430720F0

// 0x00000001430729D0
void sub_00000001430729D0(Object_1430729D0* pArg1, Object_1430729D0_1* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (pArg1->n00)
    {
        pArg1->n00 = 0;
        pArg1->t0C = *pArg2;
        float fLocal1 = 1e+01f;
        void* pLocal2 = sub_0000000140388C40(&pArg1->n04, &pArg1->t0C);
        float fLocal3 = sub_0000000140508E30(&pLocal2);
        if (fLocal3 > 1e+01f)
        {
            sub_00000001430720F0(pArg1, &pArg1->n04, &pArg1->t0C, nArg3, nArg4);
            return;
        }
        sub_0000000143071C30(pArg1, &pArg1->n04, nArg3, nArg4);
    }
}
