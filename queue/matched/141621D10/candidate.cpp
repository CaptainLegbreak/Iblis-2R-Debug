// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14069E350;
struct Unk_14010F420_UI;
struct Object_141621D10;
struct Object_141621D10_1;
struct Object_141621D10_2;
struct Object_141621D10_1;
struct Object_141621D10_4;
struct Object_141621D10_1;
struct Object_141621D10_6;
struct Object_141621D10_7;
struct Object_141621D10
{
    char _unk0x00[0xDB];
    unsigned char nDB;                  // 0xDB
    int nDC;                            // 0xDC
    int nE0;                            // 0xE0
};
struct alignas(8) Object_141621D10_1
{
    void* _unk0x00[17];
};
struct alignas(8) Object_141621D10_2
{
    void* _unk0x00[18];
};
struct alignas(8) Object_141621D10_4
{
    void* _unk0x00[18];
};
struct Object_141621D10_6
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[16];
};
struct alignas(8) Object_141621D10_7
{
    long long _unk0x00[36];
};

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
int sub_0000000140513280();   // 0x0000000140513280
void* sub_000000014054C390();   // 0x000000014054C390
void sub_000000014054C6E0(unsigned char*);   // 0x000000014054C6E0
void* sub_000000014055F4C0(void*, void*);   // 0x000000014055F4C0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_0000000141590A60();   // 0x0000000141590A60
float sub_0000000141624280(Object_14069E350*);   // 0x0000000141624280
void sub_00000001416D5EE0();   // 0x00000001416D5EE0

// 0x0000000141621D10
bool sub_0000000141621D10(Object_141621D10* pArg1, int nArg2)
{
    if (!sub_0000000140336690())
    {
        bool nLocal1 = nArg2 == 1;
        int nLocal2 = 9;
        unsigned char nLocal3 = 0;
        if (nLocal1)
        {
            nLocal2 = sub_0000000140513280();
            if (nLocal2 != pArg1->nE0)
            {
                sub_00000001416D5EE0();
                pArg1->nE0 = nLocal2;
                nLocal3 = 1;
            }
        }
        bool nLocal4 = nLocal1 != sub_0000000140336790();
        if (!pArg1->nDB && (nLocal4 || nLocal3))
        {
            sub_0000000141624280((Object_14069E350*)pArg1);
            void* pLocal5 = UISystem::GetPropertyStore();
            sub_000000014055F4C0(pLocal5, (void*)0x5C084B9ABBD8DF60ULL);
            void* pLocal6 = UISystem::GetPropertyStore();
            sub_000000014055F4C0(pLocal6, (void*)0x56E7D51BC75D3895ULL);
            void* pLocal7 = UISystem::GetPropertyStore();
            sub_000000014055F4C0(pLocal7, (void*)0xB7A0980A1670EAA1ULL);
            sub_0000000140403640(0, 1);
            sub_00000001416D5EE0();
            pArg1->nDB = 1;
            pArg1->nDC = nArg2;
            Object_141621D10_1 tLocal9;
            Object_141621D10_2 tLocal8;
            tLocal9 = *(Object_141621D10_1*)sub_000000014035B680_Arg(&tLocal8, (void*)"SystemMessage", (void*)13);
            Object_141621D10_4 tLocal10;
            Object_141621D10_1 tLocal11;
            tLocal11 = *(Object_141621D10_1*)sub_000000014035B680_Arg(&tLocal10, (void*)"InputMethodChanged", (void*)18);
            Object_141621D10_6 tLocal12;
            *(Object_141621D10_1*)(&tLocal12) = tLocal11;
            *(Object_141621D10_1*)(&tLocal12.n90) = tLocal9;
            Object_141621D10_7 tLocal13;
            UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal13), (Object_140355A80_3*)(&tLocal12.n90), (Object_140355A80_4*)(&tLocal12)));
            sub_0000000140356B90((Object_140356B90*)(&tLocal13));
            sub_0000000141590A60();
            if (nLocal4)
            {
                sub_000000014054C6E0((unsigned char*)sub_000000014054C390());
            }
        }
    }
    return *(bool*)&pArg1->nDB;
}
