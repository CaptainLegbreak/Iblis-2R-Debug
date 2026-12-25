// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Widget;
struct sub_00000001415F2B80_Object;
struct Widget
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    Widget* p178;                           // 0x178
    void* p180;                             // 0x180
    void* p188;                             // 0x188
    void* p190;                             // 0x190
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    void* p1A8;                             // 0x1A8
    char _unk0x1B0[0x78];
    void* p228;                             // 0x228
    void* p230;                             // 0x230
};

void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void sub_000000014401FBD0(void*);   // 0x000000014401FBD0
void* sub_0000000144023090(void*, void*);   // 0x0000000144023090

// 0x000000014401CCD0
void sub_000000014401CCD0(Widget* pArg1)
{
    pArg1->p168 = sub_00000001407A4320(pArg1, (void*)"GamesList");
    pArg1->p170 = sub_00000001407A4320(pArg1, (void*)"PlayersList");
    pArg1->p178 = FindDescendant(pArg1, (char const*)"GameDescriptionContainer");
    pArg1->p180 = sub_00000001406B5E40(pArg1, (void*)"DetailsTabs");
    pArg1->p188 = sub_00000001406A2C30(pArg1, (void*)"JoinButton");
    pArg1->p190 = sub_000000014082CE60(pArg1, (void*)"NameInput");
    pArg1->p198 = sub_000000014082CE60(pArg1, (void*)"PasswordInput");
    pArg1->p1A0 = sub_000000014082CE60(pArg1, (void*)"SearchInput");
    pArg1->p1A8 = sub_000000014169D6C0(pArg1, (void*)"DifficultyDropdown");
    pArg1->p228 = sub_00000001406A2C30(pArg1, (void*)"Refresh");
    pArg1->p230 = sub_0000000144023090(pArg1, (void*)"DesecratedCheckbox");
    sub_000000014401FBD0(pArg1);
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
