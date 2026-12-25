// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AF1C10;
struct Object_144AF1C10
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
};

void* sub_000000014098B860(void*, void*);   // 0x000000014098B860
void* sub_00000001409A1AB0(void*);   // 0x00000001409A1AB0

// 0x0000000144AF1C10
void sub_0000000144AF1C10(Object_144AF1C10* pArg1, void* pArg2)
{
    pArg1->n28 = (unsigned int)(long long)sub_00000001409A1AB0(pArg2);
    if (pArg1->n28 > 0)
    {
        pArg1->p30 = sub_000000014098B860(pArg2, 0);
    }
}
