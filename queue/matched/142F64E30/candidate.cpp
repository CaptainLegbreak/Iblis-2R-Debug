// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct EntityContainerDefinition;
struct Object_142F64E30;
struct Object_142F64E30_1;
struct Object_142F64E30_2;
struct Object_142F64E30_3;
struct Object_142F64E30_4;
struct Object_142F64E30_5;
struct Object_142F65050;
struct VisualDataDefinition;
struct Object_142F64E30_5
{
    void* _unk0x00[3];
};
struct Object_142F64E30_4
{
    char _unk0x00;
};
struct Object_142F64E30_3
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
};
struct Object_142F64E30_2
{
    void* _unk0x00[2];
};
struct Object_142F64E30_1
{
    void* _unk0x00[2];
};
struct Object_142F64E30
{
    void* _unk0x00[2];
};
struct VisualDataDefinition
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
};
struct EntityContainerDefinition
{
    void AddInstance(void*, void*, void*, int);   // 0x00000001416FE8D0
};

extern char g_0000000147B58898[];   // 0x0000000147B58898
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014106F540(void*);   // 0x000000014106F540
float sub_0000000142C9CFA0(void*);   // 0x0000000142C9CFA0
void sub_0000000142F65050(Object_142F65050*);   // 0x0000000142F65050
void* sub_0000000142F65940(void*, void*, void*);   // 0x0000000142F65940
void* sub_0000000142F659D0(void*);   // 0x0000000142F659D0
void* sub_0000000142F65EF0(void*, void*, void*);   // 0x0000000142F65EF0
void* sub_0000000142F66000(void*);   // 0x0000000142F66000
void* sub_0000000142F660A0(void*, void*);   // 0x0000000142F660A0
void* sub_0000000142F66110(void*);   // 0x0000000142F66110
void* sub_0000000142F66200(void*);   // 0x0000000142F66200
void* sub_0000000142F66430(void*, void*);   // 0x0000000142F66430

// 0x0000000142F64E30
void* PlaceInstance(VisualDataDefinition* pArg1, void* pArg2, void* pArg3)
{
    Object_142F64E30 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147B58898, 1);
    void* pLocal2 = &pArg1->n178;
    Object_142F64E30_1 tLocal3;
    Object_142F64E30_2 tLocal4;
    sub_0000000142F65EF0(&tLocal4, sub_0000000142F66000(sub_0000000142F66430(pLocal2, &tLocal3)), &pArg3);
    sub_0000000141066CA0(&tLocal3);
    Object_142F64E30_3 tLocal5;
    sub_0000000142F66110(&tLocal5);
    tLocal5.p08 = sub_000000014106F540(pArg1);
    Object_142F64E30_4 tLocal6 = {};
    void* pLocal7 = sub_0000000142F659D0(&tLocal6);
    Object_142F64E30_5 tLocal8;
    Object_142F64E30_5* pLocal9 = &tLocal8;
    void* pLocal10 = sub_0000000142F65940(pLocal9, &tLocal4, nullptr);
    ((EntityContainerDefinition*)pArg1)->AddInstance(pLocal10, pLocal7, &tLocal5, 0);
    sub_0000000142F65050((Object_142F65050*)sub_0000000142F66200(&tLocal4));
    sub_0000000142F660A0(pArg2, &tLocal4);
    sub_0000000142C9CFA0(&tLocal4);
    EndScope(&tLocal1);
    return pArg2;
}
