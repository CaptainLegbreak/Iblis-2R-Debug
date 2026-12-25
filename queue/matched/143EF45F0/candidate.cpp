// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143EF37A0;
struct Object_143EF45F0;
struct Widget;
struct sub_00000001415F2B80_Object;
struct Object_143EF45F0
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Widget
{
    char _unk0x00[0x868];
    Widget* p868;                           // 0x868
    Widget* p870;                           // 0x870
    Widget* p878;                           // 0x878
    Widget* p880;                           // 0x880
    Widget* p888;                           // 0x888
    void* p890;                             // 0x890
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_0000000143EF37A0(Object_143EF37A0*, void*);   // 0x0000000143EF37A0

// 0x0000000143EF45F0
void sub_0000000143EF45F0(Widget* pArg1)
{
    pArg1->p890 = sub_000000014074ADB0(pArg1, (void*)"TabExpandButton");
    pArg1->p888 = FindTile_140496060(pArg1, (char const*)"TabSlotBackground");
    pArg1->p868 = FindTile_140496060(pArg1, (char const*)"ItemSlotBackground_Subtab_Locked");
    pArg1->p870 = FindTile_140496060(pArg1, (char const*)"ItemSlotBackground_Subtab_Unlocked");
    pArg1->p878 = FindTile_140496060(pArg1, (char const*)"ItemSlotBackground_Locked");
    pArg1->p880 = FindTile_140496060(pArg1, (char const*)"ItemSlotBackground_Unlocked");
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    Object_143EF45F0 tLocal3;
    Object_143EF45F0* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000140F44630(sub_0000000140384160(pLocal4, (void*)"ChronicleExitList"));
    Buffer tLocal6;
    sub_00000001403353E0(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal2);
    sub_0000000143EF37A0((Object_143EF37A0*)pArg1, &tLocal6);
    FreeBuffer(tLocal6);
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
