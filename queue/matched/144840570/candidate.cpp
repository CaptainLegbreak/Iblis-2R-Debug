// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144840570;
struct Object_144840570
{
    long long _unk0x00[10];
};

void* sub_0000000144845460(void*, void*, void*);   // 0x0000000144845460
void sub_0000000144854A20(void*);   // 0x0000000144854A20
void* sub_0000000144A596C0(void*);   // 0x0000000144A596C0
void* sub_0000000144A5C440(void*, void*);   // 0x0000000144A5C440

// 0x0000000144840570
void* sub_0000000144840570(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal2 = sub_0000000144A596C0(pArg3);
    Object_144840570 tLocal4;
    void* pLocal3 = sub_0000000144845460(&tLocal4, pArg1, pArg2);
    void* pLocal1 = sub_0000000144A5C440(pLocal2, pLocal3);
    sub_0000000144854A20(&tLocal4);
    return pLocal1;
}
