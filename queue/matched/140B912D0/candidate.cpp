// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140B911C0;
struct D2GameStrc;
struct Object_140B912D0_1;
struct Object_140B912D0_2;
struct Object_140B912D0_3;
struct Object_140B912D0_4;
struct ROOM;
struct UNIT;
struct Object_140B912D0_4
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
};
struct Object_140B912D0_3
{
    void* _unk0x00[5];
};
struct Object_140B912D0_2
{
    char _unk0x00[0x28];
};
struct Object_140B912D0_1
{
    void* _unk0x00[2];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x31];
    D2ClientStrc* pClientList;          // 0x138
};

extern char g_0000000145D01623[];   // 0x0000000145D01623
extern void* g_0000000149E92DF0;   // 0x0000000149E92DF0
extern void* g_0000000149E92DF8;   // 0x0000000149E92DF8
extern int g_0000000149E92E00;   // 0x0000000149E92E00
extern int g_0000000149E92E04;   // 0x0000000149E92E04
extern void* g_0000000149E92E18;   // 0x0000000149E92E18
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140A30D00(void*);   // 0x0000000140A30D00
void* sub_0000000140B79D60(void*);   // 0x0000000140B79D60
void sub_0000000140B90C40(void*, void*, int);   // 0x0000000140B90C40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B90F20(unsigned char, void*, void*);   // 0x0000000140B90F20
void* sub_0000000140B91170();   // 0x0000000140B91170
void sub_0000000140B911C0(Object_140B911C0*);   // 0x0000000140B911C0
bool sub_0000000140B91290(void*);   // 0x0000000140B91290
void* sub_0000000140B93890(void*, void*);   // 0x0000000140B93890
void* sub_0000000140B93940(void*, void*);   // 0x0000000140B93940
void* sub_0000000140B94610(void*, void*, void*);   // 0x0000000140B94610
void* sub_0000000140B95DD0(void*, void*);   // 0x0000000140B95DD0
void* sub_0000000140B95F40(void*, void*);   // 0x0000000140B95F40
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void LEVEL_WarpUnit(void*, void*, int, int);   // 0x0000000140C8F4B0
// iblis: differs the types here are placeholders, and the code is the same
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140B912D0
void sub_0000000140B912D0(void** pArg1, int nArg2)
{
    g_0000000149E92E18 = nullptr;
    g_0000000149E92DF8 = nullptr;
    g_0000000149E92DF0 = pArg1[0];
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg1[1]);
    D2GameStrc* pLocal2 = (D2GameStrc*)sub_0000000140B91170();
    if (pLocal2)
    {
        Object_140B912D0_1 tLocal3;
        Object_140B912D0_1* pLocal4 = &tLocal3;
        void* pLocal5 = (void*)sub_0000000140B911C0;
        Object_140B912D0_2 tLocal6;
        sub_0000000140B93890(&tLocal6, sub_0000000140B94610(pLocal4, &pLocal5, g_0000000145D01623));
        void* pLocal7 = sub_0000000140B79D60(sub_0000000140A2E750());
        void* pLocal8 = sub_0000000140B95DD0(pLocal7, &tLocal6);
        UNIT* pLocal9 = CLIENTS_GetPlayerFromClient(pLocal2->pClientList, 0);
        if (pLocal9)
        {
            sub_0000000140B90C40(pLocal2, (void*)"Warping to level...", 2);
            LEVEL_WarpUnit(pLocal2, pLocal9, nLocal1, 0);
            sub_0000000140B90C40(pLocal2, (void*)"Searching for the cluster...", 2);
            Object_140B912D0_3 tLocal10;
            Object_140B912D0_3* pLocal11 = &tLocal10;
            void* pLocal12 = sub_0000000140B93940(pLocal11, (void*)sub_0000000140B91290);
            ROOM* pLocal13 = UnitGetRoom(pLocal9);
            unsigned char nLocal14 = pLocal2->gameVersion;
            sub_0000000140B90F20(nLocal14, pLocal13, pLocal12);
            if (g_0000000149E92DF8 && PlayerTrackMovement_ValidateMove(pLocal2, pLocal9, g_0000000149E92E18, (((Object_140B912D0_4*)g_0000000149E92DF8)->n68 + g_0000000149E92E00) * 5, (((Object_140B912D0_4*)g_0000000149E92DF8)->n6C + g_0000000149E92E04) * 5, 0, 0))
                sub_0000000140B90C40(pLocal2, (void*)"Warp to cluster succeeded.", 2);
            else
                sub_0000000140B90C40(pLocal2, (void*)"Warp to cluster failed.", 1);
        }
        if (pLocal8)
        {
            void* pLocal15 = sub_0000000140B79D60(sub_0000000140A2E750());
            sub_0000000140B95F40(pLocal15, pLocal8);
        }
        sub_0000000140A30D00(&tLocal6);
    }
}
