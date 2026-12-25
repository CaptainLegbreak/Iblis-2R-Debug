struct Object_1415B7020
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000149DC71B8[];   // 0x0000000149DC71B8
extern char g_0000000149DC71C0[];   // 0x0000000149DC71C0
void sub_00000001405373D0();   // 0x00000001405373D0
void sub_0000000140535F70(unsigned char nValue);   // 0x0000000140535F70
void sub_0000000140535F90(unsigned char nValue);   // 0x0000000140535F90
void* sub_0000000140539700(void*, void*);   // 0x0000000140539700
void sub_00000001415B7020(Object_1415B7020* pArg1);   // 0x00000001415B7020

// 0x0000000140535F00
void sub_0000000140535F00()
{
    sub_00000001405373D0();
    sub_0000000140535F70(0);
    sub_0000000140535F90(1);
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        sub_00000001415B7020((Object_1415B7020*)(&g_0000000149DC71C0[(long long)nLocal1 * 0x18 + 8]));
    }
    sub_0000000140539700(g_0000000149DC71B8, nullptr);
}
