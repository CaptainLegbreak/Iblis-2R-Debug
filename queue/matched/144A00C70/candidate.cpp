// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A00C70;
struct Object_144A00C70
{
    char _unk0x00[0x3F0];
    unsigned char n3F0;                 // 0x3F0
};

void* sub_00000001403AA850(void*);   // 0x00000001403AA850
void sub_000000014481EC20(void*, void*, void*);   // 0x000000014481EC20

// 0x0000000144A00C70
void* sub_0000000144A00C70(Object_144A00C70* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n3F0;
    sub_000000014481EC20(pLocal1, pArg2, sub_00000001403AA850(pArg3));
    return pArg2;
}
