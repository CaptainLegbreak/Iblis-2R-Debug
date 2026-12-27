// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140C82090_1;
struct Object_140D8A3C0;
struct Object_140D8A7C0_1;
struct Object_140C76590;
struct Object_140C76590_1;
struct Object_140C76590_2;
struct Object_140C76590_3;
struct Object_140C76590_4;
struct Object_140C76590_5;
struct Object_140C76590_6;
struct Object_140C76590
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    E8 n106;                            // 0x106
    char _unk0x107[0x5729];
    unsigned char n5830;                // 0x5830
};
struct Object_140C76590_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
};
struct Object_140C76590_6
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140C76590_1
{
    Object_140C76590_6 a00[1];
    Object_140C76590_4 a08[62];
    char _unk0x1F8[0x6];
};
struct Object_140C76590_2
{
    unsigned int n00;                   // 0x00
};
struct Object_140C76590_3
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140C76590_5
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    char _unk0x06[0x86];
    unsigned char n8C;                  // 0x8C
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
bool sub_0000000140C80CA0(unsigned char);   // 0x0000000140C80CA0
void* sub_0000000140C82050(void*);   // 0x0000000140C82050
void* sub_0000000140C82090(Object_140C82090_1*);   // 0x0000000140C82090
void* sub_0000000140C820E0(void*);   // 0x0000000140C820E0
void* sub_0000000140C82120(void*);   // 0x0000000140C82120
int sub_0000000140D8A3C0(Object_140D8A3C0*, int, unsigned char, int);   // 0x0000000140D8A3C0
bool sub_0000000140D8A7C0(Object_140D8A7C0_1*, int);   // 0x0000000140D8A7C0
// iblis: differs the caller takes one byte

struct Fld_1 { char pad[1]; char f; };
struct Fld_2 { char pad[2]; char f; };
struct Fld_4 { char pad[4]; char f; };
struct Fld_6 { char pad[6]; char f; };

// 0x0000000140C76590
void sub_0000000140C76590(void* pArg1)
{
    Object_140C76590* pLocal1 = (Object_140C76590*)sub_0000000140C82120(pArg1);
    void* pLocal2 = &pLocal1->n5830;
    Object_140C76590_1 tLocal3 = {};
    *(unsigned char*)((char*)&tLocal3 + 0) = 112;
    int nLocal4 = 0;
    int nLocal5 = (int)(long long)sub_0000000140C820E0(pLocal2) - 1;
    *(unsigned short*)((void*)&((Fld_4*)&tLocal3)->f) = (unsigned short)(((Object_140C76590_2*)sub_00000001404AA3B0(&nLocal5, &nLocal4))->n00 / 63 + 1);
    *(unsigned short*)((void*)&((Fld_2*)&tLocal3)->f) = 1;
    *(unsigned char*)((void*)&((Fld_1*)&tLocal3)->f) = 0;
    unsigned int nLocal6 = 0;
    void* pLocal7 = pLocal2;
    Object_140C76590_3* pLocal8 = (Object_140C76590_3*)sub_0000000140C82050(pLocal7);
    void* pLocal9 = sub_0000000140C82090((Object_140C82090_1*)pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = (Object_140C76590_3*)(&pLocal8->n90))
    {
        Object_140C76590_5* pLocal10 = (Object_140C76590_5*)pLocal8;
        tLocal3.a08[nLocal6].n00 = *(unsigned short*)((char*)pLocal10 + 0);
        tLocal3.a08[nLocal6].n02 = pLocal10->n04;
        tLocal3.a08[nLocal6].n04 = (unsigned short)sub_0000000140D8A3C0((Object_140D8A3C0*)pLocal1, pLocal10->n00, pLocal1->n104, pLocal1->n106 != (E8)1);
        tLocal3.a00[nLocal6].n06 = (unsigned char)sub_0000000140C80CA0(pLocal10->n8C);
        tLocal3.a00[nLocal6].n07 = (unsigned char)sub_0000000140D8A7C0((Object_140D8A7C0_1*)pLocal1, pLocal10->n00);
        ++*(unsigned char*)((void*)&((Fld_1*)&tLocal3)->f);
        ++nLocal6;
        if (nLocal6 >= 63)
        {
            long long nLocal11 = (unsigned long long)nLocal6 * 8 + 6;
            D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal3), nLocal11);
            sub_00000001403361E0((void*)&((Fld_6*)&tLocal3)->f, (void*)504);
            *(unsigned char*)((void*)&((Fld_1*)&tLocal3)->f) = 0;
            nLocal6 = 0;
            ++*(unsigned short*)((void*)&((Fld_2*)&tLocal3)->f);
        }
    }
    long long nLocal12 = (unsigned long long)nLocal6 * 8 + 6;
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal3), nLocal12);
}
