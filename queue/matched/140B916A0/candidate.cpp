// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x138];
    D2ClientStrc* pClientList;          // 0x138
};

extern int g_00000001499960DC;   // 0x00000001499960DC
extern int g_0000000149E90C40;   // 0x0000000149E90C40
extern int g_0000000149E90C44;   // 0x0000000149E90C44
extern unsigned char g_0000000149E90C48;   // 0x0000000149E90C48
extern bool g_0000000149E90C49;   // 0x0000000149E90C49
extern int g_0000000149E90C4C;   // 0x0000000149E90C4C
extern char g_0000000149E90C50[];   // 0x0000000149E90C50
extern void* g_0000000149E92E08;   // 0x0000000149E92E08
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void sub_0000000140B90C40(void*, void*, int);   // 0x0000000140B90C40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B91170();   // 0x0000000140B91170
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void LEVEL_WarpUnit(void*, void*, int, int);   // 0x0000000140C8F4B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB4A0(void*, int, void*);   // 0x00000001419EB4A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140B916A0
void sub_0000000140B916A0(void** pArg1, int nArg2)
{
    g_0000000149E92E08 = nullptr;
    g_0000000149E90C48 = 0;
    sub_00000001403BE0C0(g_0000000149E90C50, pArg1[0]);
    g_0000000149E90C40 = sub_0000000143A6B4B0((char const*)pArg1[1]);
    g_0000000149E90C44 = g_0000000149E90C40;
    g_00000001499960DC = sub_0000000143A6B4B0((char const*)pArg1[2]);
    g_0000000149E90C4C = sub_0000000143A6B4B0((char const*)pArg1[3]);
    g_0000000149E90C49 = !sub_0000000143776CB0(pArg1[4], (void*)"true");
    D2GameStrc* pLocal1 = (D2GameStrc*)sub_0000000140B91170();
    if (pLocal1)
    {
        UNIT* pLocal2 = CLIENTS_GetPlayerFromClient(pLocal1->pClientList, 0);
        if (pLocal2)
        {
            sub_0000000140B90C40(pLocal1, (void*)"Warping to level...", 2);
            LEVEL_WarpUnit(pLocal1, pLocal2, g_0000000149E90C4C, 0);
            sub_0000000140B90C40(pLocal1, (void*)"Waiting for level population...", 2);
            void* pLocal3 = sub_00000001419EB2F0();
            sub_00000001419EB4A0(pLocal3, 25, (void*)"WaitForLoad");
        }
    }
}
