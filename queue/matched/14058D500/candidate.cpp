// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1403977E0;
struct Object_14058D500;
struct Object_14058D500
{
    void* _unk0x00[4];
};
struct Object_1403977E0
{
    void* _unk0x00[3];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
    char _unk0x9D0[0xD4F];
    unsigned char n171F;                    // 0x171F
    char _unk0x1720[0x103];
    unsigned char n1823;                    // 0x1823
};

extern char g_0000000149DCE828[];   // 0x0000000149DCE828
extern char g_0000000149DCE870[];   // 0x0000000149DCE870
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_000000014036ABB0(void*, void*);   // 0x000000014036ABB0
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403963C0(void*);   // 0x00000001403963C0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void* sub_0000000140397810(void*);   // 0x0000000140397810
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_0000000140590430(void*, void*, void*, void*);   // 0x0000000140590430
void* sub_00000001405936C0(void*);   // 0x00000001405936C0
void* sub_00000001405938A0(void*);   // 0x00000001405938A0
void sub_0000000140593E60(void*, void*);   // 0x0000000140593E60
void sub_0000000140593FD0(void*, void*);   // 0x0000000140593FD0

// 0x000000014058D500
void sub_000000014058D500(void* pArg1)
{
    void* pLocal1 = &GetGlobalInitParams()->n1823;
    if (!bcIsStrNullOrEmpty((char*)pLocal1))
    {
        Object_1403977E0 tLocal2;
        sub_000000014036ABB0(&tLocal2, pLocal1);
        Object_1403977E0* pLocal3 = &tLocal2;
        int* pLocal4 = (int*)sub_00000001403963A0(pLocal3);
        for (int* pLocal5 = (int*)sub_00000001403977E0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
        {
            int nLocal6 = *pLocal4;
            if (nLocal6 >= 0 && nLocal6 <= 8)
            {
                void* pLocal7;
                void* pLocal8;
                void* pLocal9;
                void* pLocal10;
                void* pLocal11;
                void* pLocal12;
                switch (nLocal6)
                {
                case 1:
                    pLocal12 = sub_00000001405938A0(g_0000000149DCE870);
                    pLocal11 = sub_00000001405936C0(g_0000000149DCE870);
                    pLocal10 = sub_00000001405938A0(pArg1);
                    sub_0000000140590430(pArg1, pLocal10, pLocal11, pLocal12);
                    break;
                case 2:
                    pLocal9 = sub_00000001405938A0(g_0000000149DCE828);
                    pLocal8 = sub_00000001405936C0(g_0000000149DCE828);
                    pLocal7 = sub_00000001405938A0(pArg1);
                    sub_0000000140590430(pArg1, pLocal7, pLocal8, pLocal9);
                }
            }
        }
        sub_00000001403871D0(&tLocal2);
    }
    void* pLocal13 = &GetGlobalInitParams()->n171F;
    if (!bcIsStrNullOrEmpty((char*)pLocal13))
    {
        Object_14058D500 tLocal14;
        sub_000000014036ABB0(&tLocal14, pLocal13);
        Object_14058D500* pLocal15 = &tLocal14;
        int* pLocal16 = (int*)sub_00000001403963C0(pLocal15);
        for (int* pLocal17 = (int*)sub_0000000140397810(pLocal15); pLocal16 != pLocal17; ++pLocal16)
        {
            int nLocal18 = *pLocal16;
            if (nLocal18 > 0 && nLocal18 < DataTablesGetNumSkills(GetGlobalInitParams()->n9CF))
            {
                int nLocal19 = nLocal18;
                sub_0000000140593FD0(pArg1, &nLocal19);
            }
        }
        sub_00000001403871D0(&tLocal14);
        return;
    }
    int nLocal20 = 53;
    sub_0000000140593E60(pArg1, &nLocal20);
}
