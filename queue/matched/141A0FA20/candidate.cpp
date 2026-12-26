// iblis: std:c++17


// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A14D10;
struct Object_141A14E30;
struct Object_141A14EA0;
struct Object_141A14F10;
struct Object_141A14F60;
struct Object_141A14FB0;
struct Object_141A15000;
struct Object_141A15050;
struct Object_141A0FA20;
struct Object_141A0FA20_1;
struct Object_141A0FA20_2;
struct Object_141A0FA20_1
{
    Object_141A0FA20_1() = default; Object_141A0FA20_1(int);
    char _unk0x00[32];
};
struct Object_141A0FA20
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3F];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3F];
    Object_141A0FA20_1 a84[8];
    char _unk0x184[0x4];
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    unsigned char n1B8;                 // 0x1B8
};
struct Object_141A0FA20_2
{
    void* _unk0x00[4];
};

void sub_0000000141A14C50(void*, void*);   // 0x0000000141A14C50
void sub_0000000141A14CA0(void*, void*);   // 0x0000000141A14CA0
int sub_0000000141A14D10(Object_141A14D10*, void*);   // 0x0000000141A14D10
int sub_0000000141A14E30(Object_141A14E30*, void*);   // 0x0000000141A14E30
int sub_0000000141A14EA0(Object_141A14EA0*, void*);   // 0x0000000141A14EA0
void sub_0000000141A14F10(Object_141A14F10*, void*);   // 0x0000000141A14F10
void sub_0000000141A14F60(Object_141A14F60*, void*);   // 0x0000000141A14F60
void sub_0000000141A14FB0(Object_141A14FB0*, void*);   // 0x0000000141A14FB0
void sub_0000000141A15000(Object_141A15000*, void*);   // 0x0000000141A15000
void sub_0000000141A15050(Object_141A15050*, unsigned char);   // 0x0000000141A15050

// 0x0000000141A0FA20
int sub_0000000141A0FA20(Object_141A0FA20* pArg1, void* pArg2)
{
    int nLocal1 = 4;
    if (pArg1 && pArg2)
    {
        nLocal1 = 3;
        if (pArg1->n00 == 1)
        {
            nLocal1 = 0;
            sub_0000000141A14C50(pArg2, &pArg1->n04);
            sub_0000000141A14CA0(pArg2, &pArg1->n44);
            sub_0000000141A14F10((Object_141A14F10*)pArg2, pArg1->p188);
            sub_0000000141A14F60((Object_141A14F60*)pArg2, pArg1->p190);
            sub_0000000141A14FB0((Object_141A14FB0*)pArg2, pArg1->p198);
            sub_0000000141A15000((Object_141A15000*)pArg2, pArg1->p1A0);
            sub_0000000141A15050((Object_141A15050*)pArg2, pArg1->n1B8);
            unsigned long long nLocal2 = 0;
            while (nLocal2 >= 0 && nLocal2 < 8 && &pArg1->a84[nLocal2] && (char)((unsigned char*)(&pArg1->a84[nLocal2]))[0])
            {
                sub_0000000141A14D10((Object_141A14D10*)pArg2, (void*)(pArg1->a84 + nLocal2++));
            }
            if (pArg1->p1A8 && pArg1->p1B0 > (void*)0)
            {
                nLocal1 = sub_0000000141A14E30((Object_141A14E30*)pArg2, pArg1->p1B0);
                unsigned long long nLocal4 = 0;
                while (!nLocal1 && (void*)nLocal4 < pArg1->p1B0)
                {
                    void* pLocal5 = (void*)448;
                    void* pLocal6 = (char*)pArg1->p1A8 + nLocal4 * (long long)pLocal5;
                    if (pLocal6)
                    {
                        nLocal1 = sub_0000000141A14EA0((Object_141A14EA0*)pArg2, pLocal6);
                    }
                    ++nLocal4;
                }
            }
        }
    }
    return nLocal1;
}
