// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall RegOpenKeyExW(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) int __stdcall RegQueryInfoKeyW(void*, void*, void*, int, void*, void*, void*, void*, void*, void*, void*, void*);
extern "C" __declspec(dllimport) void __stdcall RegCloseKey(void*);
extern "C" __declspec(dllimport) int __stdcall RegEnumValueW(void*, int, void*, void*, void*, void*, void*, void*);
extern "C" __declspec(dllimport) int __stdcall RegEnumKeyExW(void*, int, void*, void*, void*, void*, void*, void*);
struct Buffer;
struct Object_144B3EC70;
struct Object_144B3E030;
struct Object_144B3E030_1;
struct Object_144B3E030_2;
struct Object_144B3E030_3;
struct Object_144B3E030_4;
struct Object_144B3E030_5;
struct Object_144B3E030_6;
struct Object_144B3E030_7;
struct Object_144B3E030_8;
struct Object_144B3E030
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x27];
    void* pA0;                          // 0xA0
};
struct Object_144B3E030_1
{
    void* _unk0x00[65];
};
struct Object_144B3E030_2
{
    void* _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_144B3E030_3
{
    void* _unk0x00[4095];
    unsigned short _unk0x7FF8;
    unsigned short _unk0x7FFA;
    unsigned short _unk0x7FFC;
};
#pragma pack(pop)
struct Object_144B3E030_4
{
    long long _unk0x00[4096];
};
struct Object_144B3E030_5
{
    void* _unk0x00[7];
};
struct Object_144B3E030_6
{
    void* _unk0x00[5];
};
struct Object_144B3E030_7
{
    void* _unk0x00[64];
};
struct Object_144B3E030_8
{
    void* _unk0x00[8];
};

struct Held_14337E900
{
    ~Held_14337E900();   // 0x000000014337E900
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_0000000141A09A40(void*);   // 0x0000000141A09A40
void sub_0000000141A0A280(void*, void*);   // 0x0000000141A0A280
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* Part_14337E900(void*, void*, void*);   // 0x000000014337AD40
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
unsigned char sub_0000000144A22450(void*, void*, int, unsigned char);   // 0x0000000144A22450
void* sub_0000000144B3E6B0(void*, void*);   // 0x0000000144B3E6B0
void* sub_0000000144B3E6F0(void*, void*, void*);   // 0x0000000144B3E6F0
bool sub_0000000144B3EB90(void*);   // 0x0000000144B3EB90
void sub_0000000144B3EC70(Object_144B3EC70*, void*, int, void*, int);   // 0x0000000144B3EC70
// iblis: differs the caller passes 4 bytes

// 0x0000000144B3E030
void sub_0000000144B3E030(Object_144B3E030* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001433B29D0(pArg2);
    void* pLocal2 = pArg1->pA0;
    void* pLocal3;
    int nLocal6 = RegOpenKeyExW(pLocal2, pLocal1, 0, 0x20019, &pLocal3);
    if (nLocal6)
    {
        return;
    }
    {
        Object_144B3E030_1 tLocal7 = {};
        int nLocal4 = 260;
        unsigned int nLocal5 = 0;
            int nLocal8;
            int nLocal9;
            int nLocal12;
            int nLocal11;
            void* pLocal14;
            int nLocal13;
            unsigned int nLocal10;
        nLocal6 = RegQueryInfoKeyW(pLocal3, &tLocal7, &nLocal4, 0, &nLocal5, &nLocal8, &nLocal9, &nLocal10, &nLocal11, &nLocal12, &nLocal13, &pLocal14);
        if (nLocal6)
        {
            RegCloseKey(pLocal3);
            return;
        }
        if (sub_0000000141A09A40(&pArg1->n50))
        {
                Object_144B3E030_2 tLocal15;
            InlineString16(&tLocal15);
            if (!sub_0000000144A22450(pArg2, &tLocal15, 1, 63))
            {
                FreeBuffer(*(Buffer*)(&tLocal15));
                return;
            }
            void* pLocal16 = &pArg1->n50;
            sub_0000000141A0A280(pLocal16, &tLocal15);
            FreeBuffer(*(Buffer*)(&tLocal15));
        }
        if (nLocal10)
        {
            unsigned int nLocal17 = 0;
            for (; nLocal17 < nLocal10; ++nLocal17)
            {
                Object_144B3E030_3 tLocal20 = {};
                int nLocal18 = 0x3FFF;
                int nLocal19 = 0x3FFF;
                    int nLocal21;
                    Object_144B3E030_4 tLocal22;
                nLocal6 = RegEnumValueW(pLocal3, nLocal17, &tLocal20, &nLocal18, 0, &nLocal21, &tLocal22, &nLocal19);
                if (nLocal6)
                {
                    continue;
                }
                if (sub_0000000144B3EB90(&pArg1->n78))
                {
                        Object_144B3E030_5 tLocal23;
                        unsigned char nLocal24;
                    Part_14337E900(&tLocal23, &tLocal20, sub_000000014337AD30(&nLocal24));
                        Object_144B3E030_6 tLocal25;
                    InlineString16(&tLocal25);
                    if (!sub_0000000144A22450(&tLocal23, &tLocal25, 1, 63))
                    {
                        FreeBuffer(*(Buffer*)(&tLocal25));
                        ((Held_14337E900*)(&tLocal23))->Held_14337E900::~Held_14337E900();
                        return;
                    }
                    void* pLocal26 = &pArg1->n78;
                    sub_0000000144B3EC70((Object_144B3EC70*)pLocal26, &tLocal25, nLocal21, &tLocal22, nLocal19);
                    FreeBuffer(*(Buffer*)(&tLocal25));
                    ((Held_14337E900*)(&tLocal23))->Held_14337E900::~Held_14337E900();
                }
            }
        }
        if (nLocal5)
        {
            unsigned int nLocal27 = 0;
            for (; nLocal27 < nLocal5; ++nLocal27)
            {
                int nLocal28 = 255;
                    Object_144B3E030_7 tLocal29;
                nLocal6 = RegEnumKeyExW(pLocal3, nLocal27, &tLocal29, &nLocal28, 0, 0, 0, &pLocal14);
                if (nLocal6)
                {
                    continue;
                }
                    Object_144B3E030_8 tLocal30;
                sub_0000000144B3E030(pArg1, sub_0000000144B3E6B0(sub_0000000144B3E6F0(&tLocal30, pArg2, (void*)"\\"), &tLocal29));
                ((Held_14337E900*)(&tLocal30))->Held_14337E900::~Held_14337E900();
            }
        }
        RegCloseKey(pLocal3);
    }
}
