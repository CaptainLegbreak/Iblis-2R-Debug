// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419D9080;
struct Object_14097E1B0;
struct Object_14097E1B0_1;
struct Object_14097E1B0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};
struct Object_14097E1B0_1
{
    unsigned int n00;                   // 0x00
};

void* sub_0000000140998B40(void*);   // 0x0000000140998B40
void* sub_00000001409999F0(void*);   // 0x00000001409999F0
int sub_00000001419D9080(Object_1419D9080*, unsigned int);   // 0x00000001419D9080

// 0x000000014097E1B0
void sub_000000014097E1B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_14097E1B0* pLocal2 = (Object_14097E1B0*)sub_0000000140998B40(pLocal1);
    void* pLocal3 = sub_00000001409999F0(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_14097E1B0*)(&pLocal2->nE8))
    {
        Object_14097E1B0_1* pLocal4 = (Object_14097E1B0_1*)pLocal2;
        sub_00000001419D9080((Object_1419D9080*)pArg2, pLocal4->n00);
    }
}
