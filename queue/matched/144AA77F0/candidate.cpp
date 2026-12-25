// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA77F0;
struct Object_144AA77F0_1;
struct Object_144AA77F0_2;
struct Object_144AA77F0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144AA77F0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_144AA77F0
{
    void* _unk0x00[4];
};

unsigned char sub_00000001449E2F70(void*, void*);   // 0x00000001449E2F70
int sub_00000001449FF0D0(void*);   // 0x00000001449FF0D0
bool sub_0000000144AA7940(void*, void*);   // 0x0000000144AA7940
void* sub_0000000144AA8FD0(void*);   // 0x0000000144AA8FD0
void sub_0000000144AA9B90(void*);   // 0x0000000144AA9B90
void* sub_0000000144AA9C70(void*, void*);   // 0x0000000144AA9C70
void* sub_0000000144AA9EF0(void*, void*);   // 0x0000000144AA9EF0
void* sub_0000000144AAA0E0(void*);   // 0x0000000144AAA0E0
void* sub_0000000144AAA110(void*);   // 0x0000000144AAA110
void* sub_0000000144AAA7D0(void*, int);   // 0x0000000144AAA7D0
void* sub_0000000144AACC50(void*, void*, void*);   // 0x0000000144AACC50

// 0x0000000144AA77F0
void sub_0000000144AA77F0(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000144AA7940(pArg1, pArg2))
    {
        void* pLocal1;
        void* pLocal2 = sub_0000000144AA8FD0(&pLocal1);
        void* pLocal3 = pArg1;
        sub_0000000144AA9C70(sub_0000000144AA9EF0(pLocal3, &pArg2), pLocal2);
        sub_0000000144AA9B90(&pLocal1);
    }
    void* pLocal4 = pArg1;
    Object_144AA77F0 tLocal5;
    void* pLocal6 = &((Object_144AA77F0_1*)sub_0000000144AAA110(&((Object_144AA77F0_2*)sub_0000000144AAA0E0(sub_0000000144AACC50(pLocal4, &tLocal5, &pArg2)))->n08))->n40;
    for (int nLocal7 = 0; nLocal7 < sub_00000001449FF0D0(pArg3); ++nLocal7)
    {
        sub_00000001449E2F70(pLocal6, sub_0000000144AAA7D0(pArg3, nLocal7));
    }
}
