// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct LootFilterString;
struct Object_144033590;
struct Object_144033590_1;
struct Object_144033590_2;
struct Object_144033590_3;
struct Object_144033590_4;
struct Object_144033590_5;
struct Object_144033590_6;
struct Object_144033590_6
{
    void* _unk0x00[5];
};
struct Object_144033590_5
{
    void* _unk0x00[5];
};
struct Object_144033590_4
{
    char _unk0x00[0x18];
};
struct Object_144033590_3
{
    char _unk0x00[0x800];
};
struct Object_144033590_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                      // 0x34
    char _unk0x35[0xF];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    int n48;                                // 0x48
};
struct Object_144033590_1
{
    void* _unk0x00[5];
};
struct Object_144033590
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

extern int g_00000001489EFB58[];   // 0x00000001489EFB58
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
int sub_0000000143562B80(void*);   // 0x0000000143562B80
void sub_0000000144040840(int, Buffer*, int);   // 0x0000000144040840
void* sub_0000000144046990(void*);   // 0x0000000144046990
void sub_000000014404D580(void*);   // 0x000000014404D580
void sub_000000014404F800(void*, void*);   // 0x000000014404F800
void* sub_000000014404FB10(void*, void*, unsigned char);   // 0x000000014404FB10
int sub_000000014406D1C0(void*, void*);   // 0x000000014406D1C0
int sub_000000014406D210(void*, int, void*, int, void*);   // 0x000000014406D210
int sub_000000014406D310(void*, int, void*, void*, void*);   // 0x000000014406D310

// 0x0000000144033590
bool sub_0000000144033590(Object_144033590* pArg1, void* pArg2)
{
    sub_000000014404D580(pArg2);
    int nLocal1 = 0;
    void* pLocal2 = pArg1->p18;
    int nLocal3 = sub_000000014406D1C0(pLocal2, &nLocal1);
    if (nLocal3 != 0)
    {
        Object_144033590_1 tLocal4;
        Object_144033590_1* pLocal5 = &tLocal4;
        unsigned char nLocal6;
        sub_0000000144040840(2, (Buffer*)sub_00000001403353E0(pLocal5, (void const*)"Could not find any audio output devices", (unsigned long long)sub_0000000140335370(&nLocal6)), nLocal3);
        return false;
    }
    sub_000000014404F800(pArg2, (void*)(long long)nLocal1);
    for (int nLocal7 = 0; nLocal7 < nLocal1; ++nLocal7)
    {
        Object_144033590_2* pLocal8 = (Object_144033590_2*)sub_0000000144046990(pArg2);
        void* pLocal9 = pArg1->p18;
        Object_144033590_3 tLocal10;
        int nLocal11 = sub_0000000143562B80(&tLocal10);
        Object_144033590_4 tLocal12;
        nLocal3 = sub_000000014406D210(pLocal9, nLocal7, &tLocal10, nLocal11, &tLocal12);
        if (nLocal3 != 0)
        {
            Object_144033590_5 tLocal13;
            Object_144033590_5* pLocal14 = &tLocal13;
            unsigned char nLocal15;
            sub_0000000144040840(2, (Buffer*)sub_00000001403353E0(pLocal14, (void const*)"FMOD  failed to get the driver info", (unsigned long long)sub_0000000140335370(&nLocal15)), nLocal3);
            continue;
        }
        sub_0000000140387B90((LootFilterString*)(&pLocal8->n00), &tLocal10);
        pLocal8->n30 = 1;
        pLocal8->n48 = nLocal7;
        memcpy(&pLocal8->n34, (const void*)(&tLocal12), 16);
        void* pLocal16 = pArg1->p18;
        int nLocal17;
        int nLocal18;
        int nLocal19;
        nLocal3 = sub_000000014406D310(pLocal16, nLocal7, &nLocal19, &nLocal17, &nLocal18);
        if (nLocal3 != 0)
        {
            Object_144033590_6 tLocal20;
            Object_144033590_6* pLocal21 = &tLocal20;
            unsigned char nLocal22;
            sub_0000000144040840(2, (Buffer*)sub_00000001403353E0(pLocal21, (void const*)"FMOD  failed to get the driver capabilities", (unsigned long long)sub_0000000140335370(&nLocal22)), nLocal3);
            continue;
        }
        pLocal8->n28 = g_00000001489EFB58[nLocal18];
        pLocal8->n2C = nLocal17;
        if (nLocal19 & 1)
        {
            void* pLocal23 = &pLocal8->n44;
            sub_000000014404FB10(pLocal23, nullptr, 1);
        }
        if (nLocal19 & 2)
        {
            void* pLocal24 = &pLocal8->n44;
            sub_000000014404FB10(pLocal24, (void*)1, 1);
        }
        if (nLocal19 & 0x4000)
        {
            void* pLocal25 = &pLocal8->n44;
            sub_000000014404FB10(pLocal25, (void*)3, 1);
        }
        if (nLocal19 & 4)
        {
            void* pLocal26 = &pLocal8->n44;
            sub_000000014404FB10(pLocal26, (void*)2, 1);
        }
        if (nLocal19 & 8)
        {
            void* pLocal27 = &pLocal8->n44;
            sub_000000014404FB10(pLocal27, (void*)4, 1);
        }
        if (nLocal19 & 0x10)
        {
            void* pLocal28 = &pLocal8->n44;
            sub_000000014404FB10(pLocal28, (void*)5, 1);
        }
        if (nLocal19 & 0x20)
        {
            void* pLocal29 = &pLocal8->n44;
            sub_000000014404FB10(pLocal29, (void*)6, 1);
        }
        if (nLocal19 & 0x40)
        {
            void* pLocal30 = &pLocal8->n44;
            sub_000000014404FB10(pLocal30, (void*)7, 1);
        }
        if (nLocal19 & 0x80)
        {
            void* pLocal31 = &pLocal8->n44;
            sub_000000014404FB10(pLocal31, (void*)8, 1);
        }
    }
    return true;
}
