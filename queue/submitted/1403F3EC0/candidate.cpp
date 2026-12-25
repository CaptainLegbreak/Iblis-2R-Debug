// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403F3EC0;
struct Object_1403F3EC0_1;
struct Object_14090B890;
struct Object_1403F3EC0_1
{
    char _unk0x00[0x48];
};
struct Object_1403F3EC0
{
    char _unk0x00[0x20];
};

void sub_00000001403F3D10(void*, void*);   // 0x00000001403F3D10
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014090B810(void*, void*);   // 0x000000014090B810
void* DungeonGetRoomFloorTiles(Object_14090B890*, int*);   // 0x000000014090B890
void* sub_000000014090B940(void*, void*);   // 0x000000014090B940
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001403F3EC0
void sub_00000001403F3EC0(Object_14090B890* pArg1)
{
    Object_1403F3EC0 tLocal1;
    sub_000000014090B9F0(pArg1, &tLocal1);
    unsigned int nLocal2;
    Object_1403F3EC0_1* pLocal3 = (Object_1403F3EC0_1*)sub_000000014090B810(pArg1, &nLocal2);
    (void)(pLocal3 || nLocal2 == 0 || (_wassert((wchar_t const*)L"ptTiles || !nTiles", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\scroll.cpp", 463), 0));
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        sub_00000001403F3D10(&tLocal1, &pLocal3[(unsigned long long)nLocal4]);
    }
    pLocal3 = (Object_1403F3EC0_1*)DungeonGetRoomFloorTiles(pArg1, (int*)(&nLocal2));
    (void)(pLocal3 || nLocal2 == 0 || (_wassert((wchar_t const*)L"ptTiles || !nTiles", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\scroll.cpp", 472), 0));
    if (nLocal2 > 0 && !pLocal3)
        return;
    nLocal4 = 0;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        sub_00000001403F3D10(&tLocal1, &pLocal3[(unsigned long long)nLocal4]);
    }
    pLocal3 = (Object_1403F3EC0_1*)sub_000000014090B940(pArg1, &nLocal2);
    (void)(pLocal3 || nLocal2 == 0 || (_wassert((wchar_t const*)L"ptTiles || !nTiles", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\scroll.cpp", 484), 0));
    nLocal4 = 0;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        sub_00000001403F3D10(&tLocal1, &pLocal3[(unsigned long long)nLocal4]);
    }
}
