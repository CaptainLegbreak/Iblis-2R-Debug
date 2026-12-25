// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A612C0;
struct Object_144A612C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x64];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x5F];
    unsigned char nD8;                      // 0xD8
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void sub_0000000144A2A560(int, int);   // 0x0000000144A2A560
bool sub_0000000144A2AB20(int);   // 0x0000000144A2AB20
int sub_0000000144A612C0(Object_144A612C0*);   // 0x0000000144A612C0
bool sub_0000000144A677B0(void*);   // 0x0000000144A677B0
void* sub_0000000144A677F0(void*);   // 0x0000000144A677F0
void sub_0000000144AB6DD0(void*);   // 0x0000000144AB6DD0

// 0x0000000144A61160
void sub_0000000144A61160(void* pArg1)
{
    if (sub_0000000144A677B0(&((Object_144A612C0*)pArg1)->n78))
        sub_0000000144AB6DD0(sub_0000000144A677F0(&((Object_144A612C0*)pArg1)->n78));
    if (sub_0000000144A2AB20(((Object_144A612C0*)pArg1)->n08))
    {
        ((Object_144A612C0*)pArg1)->n10 = 2;
        int nLocal1 = sub_0000000144A612C0((Object_144A612C0*)pArg1);
        int nLocal2 = ((Object_144A612C0*)pArg1)->n08;
        sub_0000000144A2A560(nLocal2, nLocal1);
        if (sub_000000014481AE30(&((Object_144A612C0*)pArg1)->nD8))
        {
            void* pLocal3 = &((Object_144A612C0*)pArg1)->nD8;
            sub_0000000140C8D7C0(pLocal3, ((Object_144A612C0*)pArg1)->n08);
        }
    }
}
