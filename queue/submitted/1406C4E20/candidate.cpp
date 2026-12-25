// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C4E20;
struct Object_1406C4E20_1;
struct Object_1406C4E20_2;
struct Object_1406C4E20_3;
struct Object_1406C4E20_3
{
    char _unk0x00[0xAF];
    unsigned char anAF[1];                  // 0xAF
};
struct Object_1406C4E20_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
#pragma pack(push, 1)
struct Object_1406C4E20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    Object_1406C4E20_2* p14;                // 0x14
};
#pragma pack(pop)
struct Object_1406C4E20
{
    void* _unk0x00[3];
};

extern char g_0000000145C75E70[];   // 0x0000000145C75E70
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000149E8A1D0[];   // 0x0000000149E8A1D0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void sub_00000001406C4840(void*);   // 0x00000001406C4840
int sub_00000001406C53B0();   // 0x00000001406C53B0
void sub_00000001406C53E0();   // 0x00000001406C53E0
void sub_00000001406C54A0();   // 0x00000001406C54A0
void sub_00000001406C5EA0(void*);   // 0x00000001406C5EA0
void* sub_00000001406C7E70(void*, void*);   // 0x00000001406C7E70
void* sub_00000001406C9C40(void*);   // 0x00000001406C9C40
bool sub_0000000141566E10(void*);   // 0x0000000141566E10
bool sub_0000000141567170(void*);   // 0x0000000141567170

// 0x00000001406C4E20
void SoundChannelHandling()
{
    Object_1406C4E20 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C75E70, 1);
    if ((unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0) != (unsigned long long)(unsigned int)(unsigned short)sub_00000001406C53B0())
    {
        sub_00000001406C53E0();
        sub_00000001406C54A0();
    }
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_00000001406C9C40(g_0000000149E8A1D0); ++nLocal2)
    {
        Object_1406C4E20_1* pLocal3 = (Object_1406C4E20_1*)sub_00000001406C7E70(g_0000000149E8A1D0, (void*)nLocal2);
        if (pLocal3->p14 && !(((Object_1406C4E20_3*)sub_0000000140421DC0(pLocal3->p14->n04, nullptr, 0))->anAF[1] & gdwBitMasks[4]) && !sub_0000000141566E10(&pLocal3->n00))
        {
            if (sub_0000000141567170(&pLocal3->n00))
                sub_00000001406C4840(pLocal3);
            sub_00000001406C5EA0(pLocal3);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
