// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CCE780;
struct Object_140CCE780_1;
struct Object_140CCE780_2;
struct Object_140CCE780_3;
#pragma pack(push, 1)
struct Object_140CCE780
{
    char _unk0x00[0x9];
    unsigned short n09;                 // 0x09
    unsigned short n0B;                 // 0x0B
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
};
#pragma pack(pop)
struct Object_140CCE780_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xC7];
    unsigned char nCC;                  // 0xCC
    unsigned char nCD;                  // 0xCD
};
struct Object_140CCE780_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140CCE780_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

int sub_0000000140CCE0E0(int, int);   // 0x0000000140CCE0E0
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CCE780
int sub_0000000140CCE780(void* pArg1, int nArg2, Object_140CCE780_1* pArg3)
{
    int nLocal1 = sub_0000000140CCE0E0(nArg2, 214);
    if (nLocal1)
    {
        return nLocal1;
    }
    Object_140CCE780* pLocal2 = (Object_140CCE780*)pArg1;
    if (pLocal2->n0D > 50)
    {
        LOGMANAGER_LogWritePrefixedLine("MSGC", "bPathLen too long: %d", pLocal2->n0D);
        return 3;
    }
    unsigned char nLocal3 = pLocal2->n0D;
    pArg3->nCC = nLocal3;
    if (nLocal3 > 0)
    {
        pArg3->nCD = 1;
        memcpy(&((Object_140CCE780_2*)(&pArg3->n04))->n00, &pLocal2->n0E, (unsigned long long)(unsigned int)nLocal3 << 2);
    }
    else
    {
        pArg3->nCD = 0;
    }
    Object_140CCE780_3 tLocal5;
    tLocal5.n00 = pLocal2->n09;
    tLocal5.n02 = pLocal2->n0B;
    pArg3->n00 = *(int*)((char*)&tLocal5 + 0);
    return 0;
}
