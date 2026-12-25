// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141570960;
struct Object_141570960_1;
struct Object_141570960_1
{
    void* _unk0x00[2];
};
struct Object_141570960
{
    char _unk0x00[0x10];
};

void* sub_000000014060BAD0(void*, void*);   // 0x000000014060BAD0
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
bool sub_0000000141570370(unsigned char, void*, void*);   // 0x0000000141570370
void* sub_0000000141571BC0(void*);   // 0x0000000141571BC0

// 0x0000000141570960
void sub_0000000141570960(Object_141570960* pArg1, Object_141570960* pArg2, unsigned char nArg3)
{
    Object_141570960* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_141570960* pLocal2 = pLocal1;
        Object_141570960_1 tLocal3;
        sub_000000014060BAD0(&tLocal3, sub_0000000141571BC0(pLocal1));
        while (pLocal2 != pArg1 && sub_0000000141570370(nArg3, &tLocal3, (char*)pLocal2 - 16))
        {
            Handle_14068CC20(pLocal2, sub_0000000141571BC0((char*)pLocal2 - 16));
            --pLocal2;
        }
        Handle_14068CC20(pLocal2, sub_0000000141571BC0(&tLocal3));
        sub_000000014060C040(&tLocal3);
    }
}
