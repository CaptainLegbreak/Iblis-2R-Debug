// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct D2GameStrc;
struct Object_140E6B0C0_1;
struct Object_140E6B0C0_2;
struct UNIT;
struct Object_140E6B0C0_2
{
    void* _unk0x00[4];
};
struct Object_140E6B0C0_1
{
    void* _unk0x00[5];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0xA4];
    int anA4[1];                            // 0xA4
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140A0DBC0(int, void*, void*);   // 0x0000000140A0DBC0
int sub_0000000140AE77B0(unsigned char, void*, void*, int);   // 0x0000000140AE77B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C90050(void*);   // 0x0000000140C90050
// iblis: differs the types here are placeholders, and the code is the same
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void sub_0000000140E6AF40(void*, void*, void*);   // 0x0000000140E6AF40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E6E7F0(void*);   // 0x0000000140E6E7F0
void* sub_0000000140E6E840(void*);   // 0x0000000140E6E840
void sub_0000000140E6E8D0(void*);   // 0x0000000140E6E8D0
void sub_0000000140E6E8F0(void*);   // 0x0000000140E6E8F0

// 0x0000000140E6B0C0
bool sub_0000000140E6B0C0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (sub_0000000140C90050(pArg1))
    {
        int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 628);
        unsigned char nLocal2 = pArg1->gameVersion;
        D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
        if (pLocal3)
        {
            int nLocal4 = sub_0000000140AE77B0(pArg1->gameVersion, pArg2, pArg3, pLocal3->anA4[0]);
            Object_140E6B0C0_1 tLocal5;
            sub_0000000140E6E7F0(&tLocal5);
            Object_140E6B0C0_2 tLocal6;
            sub_0000000140E6E840(&tLocal6);
            sub_0000000140E6AF40(pArg1, &tLocal5, &tLocal6);
            if (sub_0000000140A0DBC0(nLocal4, &tLocal5, &tLocal6))
            {
                bool bLocal7 = true;
                sub_0000000140E6E8F0(&tLocal6);
                sub_0000000140E6E8D0(&tLocal5);
                return bLocal7;
            }
            sub_0000000140E6E8F0(&tLocal6);
            sub_0000000140E6E8D0(&tLocal5);
        }
    }
    SUNIT_AttachSound(pArg2, 20, pArg2);
    return false;
}
