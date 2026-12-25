// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C7A630;
struct Object_140C7A630_1;
struct Object_140C7A630_2;
struct Object_140C7A630_3;
struct Object_140C7A630
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x7F];
};
struct Object_140C7A630_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x7F];
};
struct Object_140C7A630_1
{
    char _unk0x00[0x1A6EC];
    Object_140C7A630_2 a1A6EC[1];
};
struct Object_140C7A630_3
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void sub_00000001404E7CE0(void*, void*);   // 0x00000001404E7CE0
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80

// 0x0000000140C7A630
void sub_0000000140C7A630(void* pArg1, Object_140C7A630_1* pArg2)
{
    Object_140C7A630 tLocal1 = {};
    tLocal1.n00 = 132;
    Object_140C7A630_3* pLocal2 = (Object_140C7A630_3*)pArg1;
    int nLocal3 = 0;
    for (; (unsigned long long)(long long)nLocal3 < 4; ++nLocal3)
    {
        int nLocal4;
        *(unsigned char*)((char*)&nLocal4 + 0) = 52;
        *(unsigned char*)((char*)&nLocal4 + 1) = 83;
        *(unsigned char*)((char*)&nLocal4 + 2) = 80;
        *(unsigned char*)((char*)&nLocal4 + 3) = 0;
        int nLocal5;
        *(unsigned char*)((char*)&nLocal5 + 0) = 53;
        *(unsigned char*)((char*)&nLocal5 + 1) = 83;
        *(unsigned char*)((char*)&nLocal5 + 2) = 80;
        *(unsigned char*)((char*)&nLocal5 + 3) = 0;
        int nLocal6;
        *(unsigned char*)((char*)&nLocal6 + 0) = 69;
        *(unsigned char*)((char*)&nLocal6 + 1) = 78;
        *(unsigned char*)((char*)&nLocal6 + 2) = 79;
        *(unsigned char*)((char*)&nLocal6 + 3) = 88;
        int nLocal7;
        *(unsigned char*)((char*)&nLocal7 + 0) = 88;
        *(unsigned char*)((char*)&nLocal7 + 1) = 66;
        *(unsigned char*)((char*)&nLocal7 + 2) = 88;
        *(unsigned char*)((char*)&nLocal7 + 3) = 0;
        bool nLocal8 = (pArg2->a1A6EC[nLocal3].n00 == nLocal4 || pArg2->a1A6EC[nLocal3].n00 == nLocal5) && (pLocal2->n28 == nLocal4 || pLocal2->n28 == nLocal5);
        bool nLocal9 = (pArg2->a1A6EC[nLocal3].n00 == nLocal6 || pArg2->a1A6EC[nLocal3].n00 == nLocal7) && (pLocal2->n28 == nLocal6 || pLocal2->n28 == nLocal7);
        if (nLocal8 || nLocal9 || pArg2->a1A6EC[nLocal3].n00 == pLocal2->n28)
        {
            if (SStrLen((char const*)(&pArg2->a1A6EC[nLocal3].n04)) > 0)
            {
                sub_00000001404E7CE0(&tLocal1.n01, &pArg2->a1A6EC[nLocal3].n04);
                D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal1), 129);
            }
            break;
        }
    }
}
