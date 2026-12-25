// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140491E50;
struct Object_140491E50
{
    char _unk0x00[0x110];
};

extern void* g_0000000149D5B9D0[];   // 0x0000000149D5B9D0
extern int g_0000000149D5B9F0[];   // 0x0000000149D5B9F0
extern void* g_0000000149D5BA00[];   // 0x0000000149D5BA00
extern int g_0000000149D5BA20[];   // 0x0000000149D5BA20
int sub_0000000140495C10(char*, char const*, ...);   // 0x0000000140495C10
void* sub_0000000143EABFD0(void*);   // 0x0000000143EABFD0
int sub_0000000143EACFB0(void*);   // 0x0000000143EACFB0

// 0x0000000140491E50
void sub_0000000140491E50()
{
    Object_140491E50 tLocal1;
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\Rain1", "data\\global");
    g_0000000149D5B9D0[0] = sub_0000000143EABFD0(&tLocal1);
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\Rain2", "data\\global");
    g_0000000149D5B9D0[1] = sub_0000000143EABFD0(&tLocal1);
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\Rain3", "data\\global");
    g_0000000149D5B9D0[2] = sub_0000000143EABFD0(&tLocal1);
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\Rain4", "data\\global");
    g_0000000149D5B9D0[3] = sub_0000000143EABFD0(&tLocal1);
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        g_0000000149D5B9F0[nLocal2] = sub_0000000143EACFB0(g_0000000149D5B9D0[nLocal2]);
    }
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\bubble1", "data\\global");
    g_0000000149D5BA00[0] = sub_0000000143EABFD0(&tLocal1);
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\bubble2", "data\\global");
    g_0000000149D5BA00[1] = sub_0000000143EABFD0(&tLocal1);
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\bubble3", "data\\global");
    g_0000000149D5BA00[2] = sub_0000000143EABFD0(&tLocal1);
    sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\UncompOverlays\\bubble4", "data\\global");
    g_0000000149D5BA00[3] = sub_0000000143EABFD0(&tLocal1);
    for (int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
    {
        g_0000000149D5BA20[nLocal3] = sub_0000000143EACFB0(g_0000000149D5BA00[nLocal3]);
    }
}
