// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A00C10;
struct UNIT;
struct Object_140A00C10
{
    char _unk0x00[0x12E];
    short n12E;                             // 0x12E
};

extern int g_000000014999CC7C[];   // 0x000000014999CC7C
extern unsigned int g_000000014999CC80;   // 0x000000014999CC80
bool sub_00000001405F7F20(void*, unsigned char);   // 0x00000001405F7F20
void* sub_000000014095E090(unsigned char, int, void*);   // 0x000000014095E090
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int sub_0000000140B19760(void*, unsigned int, unsigned int);   // 0x0000000140B19760

// 0x0000000140A00C10
int sub_0000000140A00C10(UNIT* pArg1)
{
    bool bLocal1 = sub_00000001405F7F20(pArg1, 7);
    int nLocal2 = sub_0000000140B19760(pArg1, 7, bLocal1);
    if (nLocal2 != 0)
    {
        for (unsigned int nLocal3 = 0; nLocal3 < g_000000014999CC80; ++nLocal3)
        {
            if (nLocal2 == g_000000014999CC7C[(unsigned long long)nLocal3])
                return 0;
        }
        int nLocal4;
        Object_140A00C10* pLocal5 = (Object_140A00C10*)sub_000000014095E090(UNITS_GetDataSet((UNIT const*)pArg1), nLocal2, &nLocal4);
        if (pLocal5 && pLocal5->n12E == 2)
            return 1;
    }
    return 0;
}
