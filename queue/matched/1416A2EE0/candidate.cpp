// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416A2EE0;
struct Object_1416A2EE0
{
    char _unk0x00[0x578];
    unsigned char n578;                 // 0x578
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_00000001415B12B0(void*);   // 0x00000001415B12B0

// 0x00000001416A2EE0
void* sub_00000001416A2EE0(Object_1416A2EE0* pArg1)
{
    void* pLocal1 = 0;
    void* pLocal2 = sub_00000001415B12B0(pArg1);
    if (pLocal2)
    {
        pLocal1 = sub_00000001407A4320(pLocal2, sub_000000014033DC20(&pArg1->n578));
    }
    return pLocal1;
}
