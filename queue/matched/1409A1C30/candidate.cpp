// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409A1CC0;
struct Object_1409A1C30;
struct Object_1409A1C30
{
    char _unk0x00[0x68];
    unsigned long long n68;             // 0x68
    int n70;                            // 0x70
    char _unk0x74[0x4];
};

extern Object_1409A1CC0 g_0000000149994FF0[];   // 0x0000000149994FF0
unsigned long long sub_0000000143794D30();   // 0x0000000143794D30

// 0x00000001409A1C30
void sub_00000001409A1C30(int nArg1, void* pArg2)
{
    void* pLocal1 = (void*)sub_0000000143794D30();
    ((Object_1409A1C30*)g_0000000149994FF0)[nArg1].n68 = (unsigned long long)((char*)(void*)((char*)pLocal1 - (char*)pArg2) + ((Object_1409A1C30*)g_0000000149994FF0)[nArg1].n68);
    ++((Object_1409A1C30*)g_0000000149994FF0)[nArg1].n70;
}
