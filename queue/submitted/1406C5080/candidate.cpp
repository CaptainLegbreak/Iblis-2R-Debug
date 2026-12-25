// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C5080;
struct Object_1406C5080_1;
struct Object_1406C5080_2;
struct Object_1406C9190_1;
struct Object_1406C5080_2
{
    char _unk0x00[0x48];
    unsigned short n48;                     // 0x48
};
#pragma pack(push, 1)
struct Object_1406C5080_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    Object_1406C5080_2* p14;                // 0x14
    char _unk0x1C[0x18];
};
#pragma pack(pop)
struct Object_1406C5080
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};

extern unsigned char g_00000001499762E8;   // 0x00000001499762E8
extern char g_0000000149E8A1D0[];   // 0x0000000149E8A1D0
extern Object_1406C5080* g_0000000149E8AEE8;   // 0x0000000149E8AEE8
bool sub_000000014060C5D0(void*);   // 0x000000014060C5D0
int sub_00000001406C53B0();   // 0x00000001406C53B0
void* sub_00000001406C6F10(void*, void*);   // 0x00000001406C6F10
void* sub_00000001406C6FD0(void*, void*);   // 0x00000001406C6FD0
void* sub_00000001406C8F60(void*);   // 0x00000001406C8F60
void* sub_00000001406C9190(Object_1406C9190_1*);   // 0x00000001406C9190
bool sub_0000000141566E10(void*);   // 0x0000000141566E10

// 0x00000001406C5080
void sub_00000001406C5080()
{
    if (!g_00000001499762E8)
    {
        g_0000000149E8AEE8 = nullptr;
        return;
    }
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    Object_1406C9190_1* pLocal3 = (Object_1406C9190_1*)g_0000000149E8A1D0;
    Object_1406C5080_1* pLocal4 = (Object_1406C5080_1*)sub_00000001406C8F60(pLocal3);
    for (Object_1406C5080_1* pLocal5 = (Object_1406C5080_1*)sub_00000001406C9190(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1406C5080_1* pLocal6 = pLocal4;
        if (pLocal6->p14 && sub_000000014060C5D0(&pLocal6->n00) && sub_0000000141566E10(&pLocal6->n00))
        {
            ++nLocal1;
            nLocal2 += pLocal6->p14->n48;
        }
    }
    if (nLocal1 > 1)
        nLocal2 /= nLocal1;
    float fLocal7 = (float)nLocal1;
    float fLocal8 = fLocal7 / (float)(unsigned short)sub_00000001406C53B0();
    if (fLocal8 > 0.85f && nLocal2 >= 100)
    {
        void* pLocal9 = &g_0000000149E8AEE8->n0C;
        g_0000000149E8AEE8 = *(Object_1406C5080**)sub_00000001406C6FD0(&pLocal9, (void*)"}");
        return;
    }
    void* pLocal10 = (char*)g_0000000149E8AEE8 - 1;
    void* pLocal11 = nullptr;
    g_0000000149E8AEE8 = *(Object_1406C5080**)sub_00000001406C6F10(&pLocal11, &pLocal10);
}
