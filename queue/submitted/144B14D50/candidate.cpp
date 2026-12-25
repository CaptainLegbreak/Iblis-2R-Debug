// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B14D50;
struct Object_144B14D50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xEF];
    unsigned char n110;                     // 0x110
};

void* sub_000000014060B0C0(void*, void*);   // 0x000000014060B0C0
int sub_0000000144B16B50(void*);   // 0x0000000144B16B50
bool sub_0000000144B16B60(void*);   // 0x0000000144B16B60
void* sub_0000000144B32410(void*);   // 0x0000000144B32410
void* sub_0000000144B36EB0(void*);   // 0x0000000144B36EB0

// 0x0000000144B14D50
void sub_0000000144B14D50(Object_144B14D50* pArg1, long long nArg2)
{
    float* pLocal1 = (float*)sub_0000000144B36EB0(&pArg1->n110);
    if (nArg2 > 0)
    {
        float fLocal2 = (float)nArg2 / 1e+06f;
        *pLocal1 += fLocal2 * pArg1->f18;
    }
    if (pArg1->n10 && sub_0000000144B16B60(sub_0000000144B32410(&pArg1->n20)))
    {
        float fLocal3 = (float)(unsigned int)sub_0000000144B16B50(sub_0000000144B32410(&pArg1->n20));
        *pLocal1 = *(float*)sub_000000014060B0C0(pLocal1, &fLocal3);
    }
}
