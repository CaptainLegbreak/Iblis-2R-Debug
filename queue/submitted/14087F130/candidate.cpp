// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087F130;
struct Object_14087F130_1;
struct Object_14087F130_1
{
    char _unk0x00[0x40];
};
struct Object_14087F130
{
    char _unk0x00[0x40];
};

void* sub_00000001406779E0(void*, void*);   // 0x00000001406779E0
float sub_0000000140679B30(void*);   // 0x0000000140679B30
bool sub_000000014087EBE0(unsigned char, void*, void*);   // 0x000000014087EBE0
void* sub_000000014087FBA0(void*);   // 0x000000014087FBA0
void* sub_0000000140880010(void*, void*);   // 0x0000000140880010

// 0x000000014087F130
void sub_000000014087F130(Object_14087F130* pArg1, Object_14087F130* pArg2, unsigned char nArg3)
{
    Object_14087F130* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_14087F130* pLocal2 = pLocal1;
        Object_14087F130_1 tLocal3;
        sub_00000001406779E0(&tLocal3, sub_000000014087FBA0(pLocal1));
        while (pLocal2 != pArg1 && sub_000000014087EBE0(nArg3, &tLocal3, (char*)pLocal2 - 64))
        {
            sub_0000000140880010(pLocal2, sub_000000014087FBA0((char*)pLocal2 - 64));
            --pLocal2;
        }
        sub_0000000140880010(pLocal2, sub_000000014087FBA0(&tLocal3));
        sub_0000000140679B30(&tLocal3);
    }
}
