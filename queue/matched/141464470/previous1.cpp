// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_141464470;
struct Object_141464470_1;
struct Object_141464470_2;
struct Object_141464470_3;
struct Object_141464470_4;
struct Object_1439BA750;
struct Object_141464470_4
{
    char _unk0x00[0x24];
    short n24;                              // 0x24
};
struct Object_141464470_3
{
    char _unk0x00[0x22];
    short n22;                              // 0x22
};
struct Object_141464470_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_141464470_1
{
    char _unk0x00[0xFC];
    short nFC;                              // 0xFC
};
struct Object_141464470
{
    char _unk0x00[0x330];
    unsigned char n330;                     // 0x330
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
unsigned char sub_000000014036B020();   // 0x000000014036B020
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
void* sub_000000014087B7D0(void*, int);   // 0x000000014087B7D0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
bool sub_00000001414643C0(void*, void*);   // 0x00000001414643C0
bool sub_0000000141467030(void*, void*);   // 0x0000000141467030
bool sub_00000001414670D0(void*, void*);   // 0x00000001414670D0
void* sub_0000000141467620(void*);   // 0x0000000141467620
void* sub_0000000141467690(void*);   // 0x0000000141467690
void* sub_0000000141469D70(void*, void*);   // 0x0000000141469D70
void* sub_0000000141469E80(void*, void*);   // 0x0000000141469E80
void* sub_000000014146A050(void*, void*);   // 0x000000014146A050
void* sub_000000014146A0D0(void*, void*);   // 0x000000014146A0D0
void* sub_000000014146A220(void*, void*, void*);   // 0x000000014146A220
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x0000000141464470
bool sub_0000000141464470(Object_141464470* pArg1, Object_141464470_1* pArg2, void* pArg3, unsigned char* pArg4, unsigned char* pArg5, unsigned char* pArg6)
{
    bool bLocal1 = false;
    *pArg4 = 0;
    *pArg5 = 0;
    *pArg6 = 0;
    Object_1439BA750* pLocal2 = (Object_1439BA750*)(&pArg1->n330);
    if (sub_00000001439BA750(pLocal2, sub_0000000140F44550(pArg2->nFC)))
    {
        *pArg4 = 1;
        bLocal1 = true;
    }
    bool bLocal3 = !sub_00000001414643C0(pArg1, pArg2);
    for (int nLocal4 = 0; nLocal4 < 10; ++nLocal4)
    {
        int nLocal5 = nLocal4;
        void* pLocal6 = pArg3;
        void* pLocal7;
        void* pLocal8 = sub_000000014146A220(pLocal6, &pLocal7, &nLocal5);
        void* pLocal9 = pArg3;
        void* pLocal10;
        void* pLocal11 = sub_000000014146A0D0(pLocal9, &pLocal10);
        if (sub_00000001414670D0(pLocal8, pLocal11))
        {
            void* pLocal12 = pArg3;
            Object_141464470_2* pLocal13 = (Object_141464470_2*)sub_0000000141469D70(pLocal12, &nLocal5);
            if (!bLocal3 || nLocal5 != 2)
            {
                Buffer tLocal14;
                sub_000000014087B7D0(&tLocal14, nLocal5);
                Object_1439BA750* pLocal15;
                if (pLocal13->n00 > 0 && (pLocal15 = (Object_1439BA750*)(&pArg1->n330), sub_00000001439BA750(pLocal15, sub_000000014033DC20(&tLocal14))))
                    bLocal1 = true;
                FreeBuffer(tLocal14);
            }
            if (nLocal5 == 7 || nLocal5 == 5)
            {
                unsigned char nLocal16 = sub_000000014036B020();
                void* pLocal17 = &pLocal13->n08;
                void* pLocal18;
                sub_0000000141469E80(pLocal17, &pLocal18);
                void* pLocal19;
                sub_000000014146A050(pLocal17, &pLocal19);
                for (; sub_0000000141467030(&pLocal18, &pLocal19); sub_0000000141467690(&pLocal18))
                {
                    int* pLocal20 = (int*)sub_0000000141467620(&pLocal18);
                    int* pLocal21 = pLocal20;
                    void* pLocal22 = nLocal5 == 7 ? sub_0000000140F44550(((Object_141464470_3*)sub_000000014040F100(nLocal16, *pLocal21))->n22) : sub_0000000140F44550(((Object_141464470_4*)sub_000000014040F000(nLocal16, *pLocal21))->n24);
                    Object_1439BA750* pLocal23 = (Object_1439BA750*)(&pArg1->n330);
                    if (sub_00000001439BA750(pLocal23, pLocal22))
                    {
                        unsigned char* pLocal24 = nLocal5 == 7 ? pArg5 : pArg6;
                        *pLocal24 = 1;
                        bLocal1 = true;
                    }
                }
            }
        }
    }
    return bLocal1;
}
