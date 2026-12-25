// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B5BFE0;
struct Object_142B5BFE0_1;
struct Object_142B5BFE0_2;
struct Object_142B5BFE0_3;
struct Object_142B5BFE0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_142B5BFE0_2
{
    void* _unk0x00[2];
};
struct Object_142B5BFE0_1
{
    void* _unk0x00[2];
};
struct Object_142B5BFE0
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_0000000149A5B248;   // 0x0000000149A5B248
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142B5F3B0(void*, void*);   // 0x0000000142B5F3B0
void sub_0000000142B5F5D0(void*, void*);   // 0x0000000142B5F5D0
void* sub_0000000142B60D90(void*, void*, unsigned char);   // 0x0000000142B60D90
void* sub_0000000142B60EE0(void*, void*, unsigned char);   // 0x0000000142B60EE0
void* sub_0000000142B60F30(void*, void*, void*);   // 0x0000000142B60F30
void* sub_0000000142B60FF0(void*, void*);   // 0x0000000142B60FF0
bool sub_0000000142E74BD0();   // 0x0000000142E74BD0

// 0x0000000142B5BFE0
void sub_0000000142B5BFE0(unsigned char nArg1)
{
    if (nArg1 == g_0000000149A5B248)
        return;
    g_0000000149A5B248 = nArg1;
    if (!nArg1)
    {
        void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
        bool bLocal2 = sub_0000000142E74BD0();
        Object_142B5BFE0 tLocal3 = {};
        void* pLocal4;
        void* pLocal5 = sub_0000000142B60D90(pLocal1, &pLocal4, tLocal3.n00);
        Object_142B5BFE0_1 tLocal6;
        Object_142B5BFE0_2 tLocal7;
        tLocal7 = *(Object_142B5BFE0_2*)sub_0000000142B60F30(&tLocal6, &pLocal1, &bLocal2);
        Object_142B5BFE0_2 tLocal8;
        tLocal8 = tLocal7;
        sub_0000000142B5F3B0(pLocal5, &tLocal8);
        Object_142B5BFE0_3 tLocal9 = {};
        void* pLocal10;
        void* pLocal11 = sub_0000000142B60EE0(pLocal1, &pLocal10, tLocal9.n00);
        void* pLocal12;
        void* pLocal13 = *(void**)sub_0000000142B60FF0(&pLocal12, &pLocal1);
        sub_0000000142B5F5D0(pLocal11, pLocal13);
    }
}
