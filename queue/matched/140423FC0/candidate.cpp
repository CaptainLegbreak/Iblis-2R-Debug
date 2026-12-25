// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140423FC0;
struct Object_140423FC0_1;
struct Object_140423FC0_1
{
    void* _unk0x00[4];
};
struct Object_140423FC0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x31];
    int n34;                                // 0x34
};

extern char g_0000000145BDCC78[];   // 0x0000000145BDCC78
extern char g_0000000149D3DC30[];   // 0x0000000149D3DC30
extern char g_0000000149D3DC50[];   // 0x0000000149D3DC50
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
int sub_0000000140425250(void*, void*);   // 0x0000000140425250
void* sub_0000000140425290(void*, void*, void*, void*, void*);   // 0x0000000140425290
void* sub_0000000140425C40(void*, void*);   // 0x0000000140425C40
void* sub_0000000140425CC0(void*, void*);   // 0x0000000140425CC0
void* sub_0000000140427310(void*, void*);   // 0x0000000140427310
void* sub_000000014042BB00(void*);   // 0x000000014042BB00

// 0x0000000140423FC0
void* sub_0000000140423FC0(void* pArg1, Object_140423FC0* pArg2)
{
    int nLocal1 = pArg2->n34;
    *(int*)sub_0000000140427310(g_0000000149D3DC30, &nLocal1) = 0;
    unsigned char nLocal2 = 0;
    void* pLocal3 = sub_0000000140421DC0(nLocal1, &nLocal2, 0);
    if (nLocal2)
    {
        int nLocal4 = sub_0000000140425250(sub_0000000140421DC0(0, nullptr, 1), pLocal3);
        *(int*)sub_0000000140427310(g_0000000149D3DC30, &nLocal4) = 0;
    }
    void* pLocal5 = sub_000000014042BB00(g_0000000149D3DC50);
    int nLocal6 = (int)pLocal5;
    void* pLocal7;
    void* pLocal8 = sub_0000000140425CC0(&pLocal7, &nLocal6);
    void* pLocal9;
    void* pLocal10 = sub_0000000140425C40(&pLocal9, &pArg2->n02);
    Object_140423FC0_1 tLocal11;
    return sub_0000000140425290(g_0000000149D3DC50, &tLocal11, g_0000000145BDCC78, pLocal10, pLocal8);
}
