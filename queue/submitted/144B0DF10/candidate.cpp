// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0DF10;
struct Object_144B0DF10_1;
struct Object_144B0DF10_1
{
    char _unk0x00[0x28];
};
struct Object_144B0DF10
{
    void* _unk0x00[3];
};

extern char g_00000001490AE144[];   // 0x00000001490AE144
extern char g_00000001490AE145[];   // 0x00000001490AE145
bool sub_0000000144B0DBC0(void*, int, void*, void*);   // 0x0000000144B0DBC0
bool sub_0000000144B0E260(void*, void*, int);   // 0x0000000144B0E260
void* sub_0000000144B0EEB0(void*, void*);   // 0x0000000144B0EEB0
void* sub_0000000144B0FBB0(void*, void*, void*, void*, void*);   // 0x0000000144B0FBB0
void sub_0000000144B10F10(void*);   // 0x0000000144B10F10

// 0x0000000144B0DF10
bool sub_0000000144B0DF10(void* pArg1, int nArg2, void* pArg3)
{
    Object_144B0DF10 tLocal1;
    Object_144B0DF10* pLocal2 = &tLocal1;
    void* pLocal3 = pArg1;
    void* pLocal4 = (void*)sub_0000000144B0E260;
    Object_144B0DF10_1 tLocal5;
    sub_0000000144B0EEB0(&tLocal5, sub_0000000144B0FBB0(pLocal2, &pLocal4, &pLocal3, g_00000001490AE144, g_00000001490AE145));
    bool bLocal6 = sub_0000000144B0DBC0(pArg1, nArg2, pArg3, &tLocal5);
    sub_0000000144B10F10(&tLocal5);
    return bLocal6;
}
