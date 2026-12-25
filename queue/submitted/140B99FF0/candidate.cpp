// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B99FF0;
struct Object_140B99FF0_1;
struct Object_140B99FF0_2;
struct Object_140B99FF0
{
    void* _unk0x00[3];
};
struct Object_140B99FF0_1
{
    void* _unk0x00[3];
};
struct Object_140B99FF0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern void* g_0000000149E93040;   // 0x0000000149E93040
bool sub_0000000140BA3890(void*, void*);   // 0x0000000140BA3890
void* sub_0000000140BA3DE0(void*);   // 0x0000000140BA3DE0
void* sub_0000000140BA77B0(void*, void*);   // 0x0000000140BA77B0
void* sub_0000000140BA8450(void*, void*, void*);   // 0x0000000140BA8450

// 0x0000000140B99FF0
void* GAME_LookupByHandleImpl(void* pArg1)
{
    if (!g_0000000149E93040)
    {
        return 0;
    }
    Object_140B99FF0 tLocal1;
    sub_0000000140BA8450(g_0000000149E93040, &tLocal1, &pArg1);
    Object_140B99FF0_1 tLocal2;
    if (sub_0000000140BA3890(&tLocal1, sub_0000000140BA77B0(g_0000000149E93040, &tLocal2)))
    {
        return 0;
    }
    return &((Object_140B99FF0_2*)sub_0000000140BA3DE0(&tLocal1))->n08;
}
