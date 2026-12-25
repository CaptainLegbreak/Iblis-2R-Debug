// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B211D0;
struct Object_142B211D0_1;
struct Object_142B211D0_2;
struct Object_142B211D0_2
{
    char _unk0x00[0xEF0];
    unsigned char nEF0;                     // 0xEF0
};
struct Object_142B211D0_1
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
};
struct Object_142B211D0
{
    char _unk0x00;
};

extern char g_000000014AFC3650[];   // 0x000000014AFC3650
extern char g_000000014AFC3660[];   // 0x000000014AFC3660
extern char g_000000014AFC36A0[];   // 0x000000014AFC36A0
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
int sub_0000000140549820(void*, void*);   // 0x0000000140549820
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void sub_00000001412C7710(void*);   // 0x00000001412C7710
void* sub_0000000141384710(void*);   // 0x0000000141384710
int sub_0000000142A22270(void*, int);   // 0x0000000142A22270
bool sub_0000000142B249B0(void*, void*);   // 0x0000000142B249B0
void* sub_0000000142B2EC30(void*);   // 0x0000000142B2EC30
void* sub_0000000142B37B10(void*, void*, void*);   // 0x0000000142B37B10
void* sub_0000000142B3B070(void*, void*);   // 0x0000000142B3B070
void* sub_0000000142B3F5C0(void*, void*);   // 0x0000000142B3F5C0
void* sub_0000000142B401D0(void*, void*);   // 0x0000000142B401D0
void* sub_0000000142B58960(void*);   // 0x0000000142B58960

// 0x0000000142B211D0
void* sub_0000000142B211D0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000142B3B070(&pLocal1, nullptr);
    bool bLocal2 = false;
    Object_142B211D0 tLocal3 = {};
    int nLocal4 = sub_0000000140549820(&tLocal3, pArg2);
    void* pLocal5;
    sub_0000000140A26B90(&pLocal5, g_000000014AFC3650);
    void* pLocal6;
    sub_0000000142B3B070(&pLocal6, *(void**)sub_0000000142B401D0(g_000000014AFC3660, &nLocal4));
    sub_0000000142B3F5C0(&pLocal1, &pLocal6);
    sub_00000001412C7710(&pLocal6);
    bLocal2 = sub_0000000142B249B0(&pLocal1, nullptr);
    if (!bLocal2)
    {
        void* pLocal7;
        sub_0000000142B3B070(&pLocal7, sub_0000000142B2EC30(g_000000014AFC36A0));
        sub_0000000142B3F5C0(&pLocal1, &pLocal7);
        sub_00000001412C7710(&pLocal7);
        void* pLocal8 = sub_0000000142B58960(&pLocal1);
        *(void**)sub_0000000142B401D0(g_000000014AFC3660, &nLocal4) = pLocal8;
        sub_00000001404B6580(sub_0000000141384710(&pLocal1), pArg2);
        int nLocal9 = nLocal4;
        ((Object_142B211D0_1*)sub_0000000141384710(&pLocal1))->nB8 = nLocal9;
        void* pLocal10 = &((Object_142B211D0_2*)sub_0000000141384710(&pLocal1))->nEF0;
        sub_0000000142A22270(pLocal10, 0);
    }
    sub_0000000140A26BD0(&pLocal5);
    sub_0000000142B37B10(pArg1, &pLocal1, &bLocal2);
    sub_00000001412C7710(&pLocal1);
    return pArg1;
}
