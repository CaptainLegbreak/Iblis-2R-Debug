// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F3A30;
struct Object_1416F3A30_1;
struct Object_1416F3A30_2;
struct Object_1416F3A30_2
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_1416F3A30_1
{
    char _unk0x00[0x4];
};
#pragma pack(push, 1)
struct Object_1416F3A30
{
    int n00;                                // 0x00
    int an04[1];                            // 0x04
    void* _unk0x08[7];
    int _unk0x40;
};
#pragma pack(pop)

extern Object_1416F3A30_2 g_000000014ADC9550[];   // 0x000000014ADC9550
extern int g_000000014ADCA144;   // 0x000000014ADCA144
bool sub_0000000140F63800(void*, void*, void*);   // 0x0000000140F63800
void sub_00000001416F46C0(unsigned char);   // 0x00000001416F46C0
int sub_00000001416F5A80(void*, int);   // 0x00000001416F5A80
void sub_00000001416F5FC0(int, void*);   // 0x00000001416F5FC0

// 0x00000001416F3A30
void* sub_00000001416F3A30(Object_1416F3A30* pArg1, unsigned char nArg2, unsigned int nArg3, unsigned char* pArg4)
{
    Object_1416F3A30 tLocal1 = {};
    unsigned char nLocal2 = 3;
    unsigned char nLocal3 = 1;
    if (!sub_0000000140F63800(&nArg2, &nLocal3, &nLocal2))
    {
        *pArg1 = tLocal1;
        return pArg1;
    }
    sub_00000001416F46C0(nArg2);
    if (nArg3 >= 8)
        tLocal1.n00 = 1;
    else
        tLocal1.n00 = sub_00000001416F5A80(pArg4, nArg3);
    for (int nLocal4 = 0; nLocal4 < 16; ++nLocal4)
    {
        Object_1416F3A30_1 tLocal5;
        if (*pArg4 > 0 && *pArg4 < g_000000014ADCA144 && *pArg4 != 255)
        {
            sub_00000001416F5FC0(nLocal4, pArg4);
            tLocal1.an04[nLocal4] = g_000000014ADC9550[(unsigned long long)(unsigned int)*pArg4].n00;
        }
        else
            tLocal1.an04[nLocal4] = 0;
        ++pArg4;
    }
    *pArg1 = tLocal1;
    return pArg1;
}
