// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B833C0;
struct Object_142B833C0_1;
struct Object_142B833C0_2;
struct Object_142B833C0_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
};
struct Object_142B833C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142B833C0
{
    void* _unk0x00[2];
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_0000000140362310(char*);   // 0x0000000140362310
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50
void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
void* sub_0000000141235490(void*, int);   // 0x0000000141235490
int sub_00000001413DF4F0(void*);   // 0x00000001413DF4F0
void* sub_0000000141473A50(void*, int);   // 0x0000000141473A50
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_00000001417BFF30(void*, void*, int, int);   // 0x00000001417BFF30
void* sub_0000000142B831B0(void*, void*, void*);   // 0x0000000142B831B0
void* sub_0000000142C2EB90(void*, int);   // 0x0000000142C2EB90

// 0x0000000142B833C0
int sub_0000000142B833C0(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, unsigned char nArg6)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_142B833C0 tLocal2;
    Object_142B833C0* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000142B831B0(pArg1, pArg2, sub_0000000141104E90(pLocal3, nullptr));
    int nLocal5 = sub_000000014066A710(g_0000000145C6B138);
    if (pLocal4)
    {
        nLocal5 = sub_00000001413DF4F0(pLocal1);
        void* pLocal6 = sub_0000000141235490(pLocal1, nLocal5);
        sub_00000001417BFF30(pLocal6, pLocal1, nLocal5, nArg4);
        sub_000000014106FAB0(pLocal6, pArg3);
        if (sub_0000000141133560(pLocal1, nArg4) && !sub_0000000140362310((char*)pArg5))
        {
            Object_142B833C0_1* pLocal7 = (Object_142B833C0_1*)sub_0000000142C2EB90(pLocal1, nLocal5);
            sub_0000000140BC8B50(&pLocal7->n00, pArg5);
        }
        Object_142B833C0_2* pLocal8 = (Object_142B833C0_2*)sub_0000000141473A50(pLocal1, nLocal5);
        pLocal8->p00 = pLocal4;
        pLocal8->n20 = nArg6 ? 2 : 1;
    }
    return nLocal5;
}
