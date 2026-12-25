// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D7960;
struct Object_1410D7960_1;
struct Object_1410D7960_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1410D7960
{
    char _unk0x00[0xB8];
};

void* sub_000000014086ACA0(void*, void*);   // 0x000000014086ACA0
void sub_00000001410D9F20(void*, void*);   // 0x00000001410D9F20
bool sub_0000000141117720(void*, void*, void*);   // 0x0000000141117720
void* sub_0000000141124C10(void*);   // 0x0000000141124C10
void* sub_00000001411287B0(void*);   // 0x00000001411287B0
void* sub_000000014112A4B0(void*);   // 0x000000014112A4B0
void* sub_000000014112D070(void*);   // 0x000000014112D070

// 0x00000001410D7960
void* sub_00000001410D7960(Object_1410D7960_1* pArg1, void* pArg2)
{
    Object_1410D7960* pLocal1 = (Object_1410D7960*)sub_0000000141124C10(pArg1);
    Object_1410D7960* pLocal2 = (Object_1410D7960*)sub_00000001411287B0(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1410D7960* pLocal3 = pLocal1;
        sub_00000001410D9F20(&pLocal3, (void*)((long long)sub_000000014086ACA0(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_000000014112D070(&pArg1->n18);
        void* pLocal5 = sub_000000014112A4B0(pLocal3);
        if (sub_0000000141117720(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}
