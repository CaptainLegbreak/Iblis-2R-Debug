// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF0B40;
struct Object_143DF0B40_1;
struct Object_143DF0B40_2;
struct Object_143DF0B40_2
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_143DF0B40_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_143DF0B40
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void sub_0000000140F6B880(void*);   // 0x0000000140F6B880
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DEF9B0(void*, void*);   // 0x0000000143DEF9B0
void* sub_0000000143DF0490(void*);   // 0x0000000143DF0490
void* sub_0000000143DF1620(void*, void*);   // 0x0000000143DF1620

// 0x0000000143DF0B40
void sub_0000000143DF0B40(Object_143DF0B40_1* pArg1, Object_143DF0B40_2* pArg2)
{
    Object_143DF0B40* pLocal1 = (Object_143DF0B40*)sub_0000000143DEA3C0(&pArg1->n40);
    if (pLocal1)
    {
        void* pLocal2 = &pLocal1->n30;
        sub_0000000140F6B880(pLocal2);
        for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_0000000143DF0490(&pArg2->n150); ++nLocal3)
        {
            void* pLocal4 = &pArg2->n150;
            sub_0000000143DF1620(pLocal2, sub_0000000143DEF9B0(pLocal4, (void*)nLocal3));
        }
    }
}
