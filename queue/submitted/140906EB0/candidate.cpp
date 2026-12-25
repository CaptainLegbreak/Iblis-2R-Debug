// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_14049AAE0;
struct Object_140906EB0;
struct sub_00000001419A91C0_Object;
struct Object_140906EB0
{
    void* _unk0x00[2];
};

extern char g_0000000149E908A8[];   // 0x0000000149E908A8
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
void sub_000000014049AAE0(Object_14049AAE0*);   // 0x000000014049AAE0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(void*, void*, void*, void*);   // 0x00000001419A8F70
void* sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
// iblis: differs the result is used here

// 0x0000000140906EB0
void sub_0000000140906EB0()
{
    void* pLocal1 = FOpenFile((void*)"data/global/DataVersionBuild.txt", 1);
    Object_14049AAE0** pLocal2 = (Object_14049AAE0**)(&pLocal1);
    if (*pLocal2)
    {
        sub_000000014049AAE0(*pLocal2);
        sub_0000000140480EA0(g_0000000149E908A8, sub_00000001419A91C0((sub_00000001419A91C0_Object*)*pLocal2));
        void* pLocal3 = sub_000000014033EFC0(g_0000000149E908A8);
        void* pLocal4 = sub_000000014033DF70(g_0000000149E908A8);
        Object_14049AAE0* pLocal5 = *pLocal2;
        FReadFile(pLocal5, pLocal4, pLocal3, nullptr);
        sub_00000001419A8F50(*pLocal2);
        return;
    }
    Object_140906EB0 tLocal6;
    Object_140906EB0* pLocal7 = &tLocal6;
    sub_0000000140387B90((LootFilterString*)g_0000000149E908A8, sub_0000000140F44630(sub_0000000140384160(pLocal7, (void*)"UnknownLeaderboardName")));
}
