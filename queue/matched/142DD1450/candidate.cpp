// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD1450;
struct Object_142DD1450_1;
struct Object_142DD1450_1
{
    char _unk0x00[0x7F0];
};
struct Object_142DD1450
{
    char _unk0x00[0x7F8];
};

float sub_0000000142DE3390(void*);   // 0x0000000142DE3390
void* sub_0000000142DE4300(void*, void*);   // 0x0000000142DE4300
void* sub_0000000142DE9600(void*);   // 0x0000000142DE9600
void* sub_0000000142DE9D10(void*);   // 0x0000000142DE9D10
void* sub_0000000142DEC1D0(void*, void*, void*);   // 0x0000000142DEC1D0

// 0x0000000142DD1450
void* sub_0000000142DD1450(void** pArg1, Object_142DD1450* pArg2, Object_142DD1450* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000142DE9D10(&pArg4), ++pArg2)
    {
        Object_142DD1450_1 tLocal1;
        void* pLocal2 = sub_0000000142DEC1D0(&pArg5, &tLocal1, pArg2);
        sub_0000000142DE4300(sub_0000000142DE9600(&pArg4), pLocal2);
        sub_0000000142DE3390(&tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
