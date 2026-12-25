// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A92E0;
struct Object_1457AA150;
struct Object_1457A92E0
{
    char _unk0x00[0x18];
};
struct Object_1457AA150
{
    char _unk0x00[0xB0];
};

extern unsigned char g_000000014949DF9F;   // 0x000000014949DF9F
void* sub_00000001457A91A0(void*, void*, void*, void*, void*);   // 0x00000001457A91A0
void* sub_00000001457A9A80(void*, unsigned char, void*, void*);   // 0x00000001457A9A80
void* sub_00000001457AA150(Object_1457AA150*, unsigned char);   // 0x00000001457AA150
void sub_00000001457AA350(void*);   // 0x00000001457AA350
void sub_00000001457AA370(void*);   // 0x00000001457AA370

// 0x00000001457A92E0
void* sub_00000001457A92E0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_1457AA150 tLocal1;
    sub_00000001457AA150(&tLocal1, g_000000014949DF9F);
    Object_1457A92E0 tLocal2;
    void* pLocal3 = sub_00000001457A9A80(sub_00000001457A91A0(&tLocal2, pArg1, pArg2, pArg3, &tLocal1), nArg4, nullptr, nullptr);
    sub_00000001457AA370(&tLocal2);
    sub_00000001457AA350(&tLocal1);
    return pLocal3;
}
