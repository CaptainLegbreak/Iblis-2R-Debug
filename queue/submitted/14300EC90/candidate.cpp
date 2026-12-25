// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300EC90;
struct Object_14300EC90_1;
struct Object_14300EC90_1
{
    void* _unk0x00[3];
};
struct Object_14300EC90
{
    char _unk0x00[0x20];
    bool b20;                               // 0x20
};

void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
bool sub_00000001411ADB00(void*, unsigned int, void*);   // 0x00000001411ADB00
void* sub_000000014128E060(void*, int);   // 0x000000014128E060
void* sub_000000014149D060(void*, void*);   // 0x000000014149D060
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014300EC90
void sub_000000014300EC90(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_14300EC90* pLocal2 = (Object_14300EC90*)sub_000000014128E060(pLocal1, nArg3);
    if (pLocal2)
    {
        unsigned char nLocal3 = 0;
        void* pLocal4 = pArg2;
        Object_14300EC90_1 tLocal5;
        void* pLocal6 = sub_00000001406E6670(sub_000000014149D060(pLocal4, &tLocal5));
        bool bLocal7 = sub_00000001411ADB00(pLocal6, 0, &nLocal3);
        sub_0000000141066AE0(&tLocal5);
        if (bLocal7)
            pLocal2->b20 = !nLocal3;
    }
}
