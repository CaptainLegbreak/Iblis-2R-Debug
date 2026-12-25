// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140424390;
struct Object_140424390_1;
struct Object_140424390_1
{
    void* _unk0x00[3];
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    int _unk0x1C;
};
struct Object_140424390
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};

extern char g_0000000145BDCC78[];   // 0x0000000145BDCC78
extern char g_0000000149D3DC10[];   // 0x0000000149D3DC10
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void sub_0000000140424E40(void*);   // 0x0000000140424E40
void* sub_00000001404255E0(void*, void*, void*, void*, void*);   // 0x00000001404255E0
void* sub_0000000140425C40(void*, void*);   // 0x0000000140425C40
void* sub_0000000140425C80(void*, void*);   // 0x0000000140425C80
void* sub_0000000140425DF0(void*, void*);   // 0x0000000140425DF0
bool sub_00000001404276B0(void*, ...);   // 0x00000001404276B0

// 0x0000000140424390
void sub_0000000140424390(void* pArg1, int* pArg2)
{
    void* pLocal1;
    void* pLocal2 = sub_0000000140425C80(&pLocal1, pArg2);
    void* pLocal3;
    void* pLocal4 = sub_0000000140425C40(&pLocal3, &((Object_140424390*)sub_0000000140421DC0(*pArg2, nullptr, 1))->n02);
    Object_140424390_1 tLocal5;
    sub_00000001404255E0(g_0000000149D3DC10, &tLocal5, g_0000000145BDCC78, pLocal4, pLocal2);
    Object_140424390_1* pLocal6 = &tLocal5;
    void* pLocal7;
    (void)(pLocal6->n18 || !sub_00000001404276B0(sub_0000000140425DF0(&pLocal7, pLocal6)) || (__debugbreak(), 0));
    if (0)
        sub_0000000140424E40(pLocal6);
}
