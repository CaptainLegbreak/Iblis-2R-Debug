// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF7370;
struct Object_142EF7370_1;
struct Object_142EF7370_2;
struct Object_142EF7370_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xC7];
};
struct Object_142EF7370_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142EF7370
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

extern Object_142EF7370_2 g_000000014AFC5148[];   // 0x000000014AFC5148
extern unsigned int g_000000014AFC53E8;   // 0x000000014AFC53E8
int sub_0000000142EF7440(void*, int);   // 0x0000000142EF7440
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9A20(void*, int, int);   // 0x0000000142EF9A20

// 0x0000000142EF7370
float sub_0000000142EF7370(Object_142EF7370* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000142EF7440(pArg1, nArg2);
    Object_142EF7370_1* pLocal2 = (Object_142EF7370_1*)(&g_000000014AFC5148[(unsigned long long)g_000000014AFC53E8].n18);
    ++pLocal2->n00;
    pLocal2->n04 += nLocal1;
    ++pArg1->n1C;
    pArg1->n10 += nLocal1;
    if (pArg1->n15)
    {
        void* pLocal3 = sub_0000000142EF8B50();
        int nLocal4 = pArg1->n18;
        return sub_0000000142EF9A20(pLocal3, nLocal4, nLocal1);
    }
}
