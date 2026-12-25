// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404BEC60;
struct Unk_14010F420_UI;
struct Object_1404BEC60
{
    char _unk0x00[0x1B];
    unsigned char n1B;                      // 0x1B
};

extern char g_0000000149D5F7E8[];   // 0x0000000149D5F7E8
extern unsigned char g_0000000149D5F800;   // 0x0000000149D5F800
extern unsigned short g_0000000149D5F80C;   // 0x0000000149D5F80C
extern int g_0000000149D5F818;   // 0x0000000149D5F818
extern void* g_0000000149D5F918;   // 0x0000000149D5F918
unsigned long long sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs eight bytes of the result are used here
bool NPCMENU_NpcMessageCallback(int, int, int);   // 0x00000001404BDBF0
int sub_00000001404C59E0(void*, void*);   // 0x00000001404C59E0
void* sub_00000001404C8B30(void*, void*);   // 0x00000001404C8B30
void sub_00000001405FA470(void*, int);   // 0x00000001405FA470
void sub_00000001405FA4D0(void*, unsigned short, void*);   // 0x00000001405FA4D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001405FAA80();   // 0x00000001405FAA80
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
unsigned short sub_0000000140B00F40(void*, int);   // 0x0000000140B00F40
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404BEC60
bool sub_00000001404BEC60(unsigned char nArg1)
{
    Unk_14010F420_UI* pLocal1 = GetPropertyStore();
    int nLocal2 = sub_00000001404C59E0(pLocal1, (void*)-6636985742390047788LL);
    int nLocal3;
    if (((Object_1404BEC60*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)(long long)g_0000000149D5F818))->n1B)
        nLocal3 = 2;
    else
        nLocal3 = 3;
    if (nLocal2 >= nLocal3 && sub_00000001404B9350())
    {
        Unk_14010F420_UI* pLocal4 = GetPropertyStore();
        int nLocal5 = sub_00000001404C59E0(pLocal4, (void*)-6636985742390047788LL) - nLocal3;
        void* pLocal6 = sub_00000001405FAA80();
        if (!pLocal6)
        {
            (void)(pLocal6 || (_wassert((wchar_t const*)L"hTextList != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x648), 0));
            return false;
        }
        unsigned short nLocal7 = sub_0000000140B00F40(pLocal6, nLocal5);
        g_0000000149D5F80C = nLocal7;
        sub_00000001405FA4D0((void*)sub_00000001404B9350(), nLocal7, (void*)NPCMENU_NpcMessageCallback);
        g_0000000149D5F800 = 1;
        sub_00000001405FA470((void*)NPCMENU_NpcMessageCallback, 0);
        sub_000000014069F3A0(g_0000000149D5F918);
        g_0000000149D5F918 = nullptr;
        return true;
    }
    return false;
}
