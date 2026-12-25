// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct EntityContainerDefinition;
struct Object_1416FE8D0;
struct Object_1416FE8D0_1;
struct Object_1416FE8D0_2;
struct Object_1416FE8D0_3;
struct Object_14177EA70;
struct Object_1416FE8D0_3
{
    char _unk0x00[0x18];
};
struct Object_1416FE8D0_2
{
    char _unk0x00[0x10];
};
struct Object_1416FE8D0_1
{
    char _unk0x00[0x10];
};
struct Object_1416FE8D0
{
    char _unk0x00[0x10];
};
struct EntityContainerDefinition
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x13F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x7];
    unsigned char n150;                     // 0x150
};
struct Object_14177EA70
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x9F7];
};

extern char g_0000000145FD95F8[];   // 0x0000000145FD95F8
extern char g_0000000145FD9620[];   // 0x0000000145FD9620
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_00000001406E85E0(void*);   // 0x00000001406E85E0
void* sub_0000000141199300(void*, void*, void*);   // 0x0000000141199300
void* sub_00000001412B1F80(void*, void*);   // 0x00000001412B1F80
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void sub_00000001412CDDC0(void*);   // 0x00000001412CDDC0
void* sub_00000001413844C0(void*);   // 0x00000001413844C0
void sub_00000001416FD060(void*, void*);   // 0x00000001416FD060
void sub_0000000141703880(void*);   // 0x0000000141703880
void* sub_000000014177EA70(Object_14177EA70*, void*, void*, void*, int);   // 0x000000014177EA70
void sub_0000000141780920(void*);   // 0x0000000141780920
void sub_0000000141798770(void*, void*);   // 0x0000000141798770
void sub_00000001417CE7B0(void*, void*, void*);   // 0x00000001417CE7B0
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x00000001416FE8D0
void AddInstance(EntityContainerDefinition* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_1416FE8D0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FD95F8, 1);
    if (!sub_000000014033AD00(&pArg1->n148))
    {
        Object_1416FE8D0_1 tLocal2;
        sub_000000014033A3B0(&tLocal2, g_0000000145FD9620, 1);
        do
        {
            sub_000000014378FC10();
        } while (!sub_000000014033AD00(&pArg1->n148));
        EndScope(&tLocal2);
    }
    void* pLocal3 = &pArg1->n150;
    Object_1416FE8D0_2 tLocal4;
    sub_0000000141199300(&tLocal4, pArg2, nullptr);
    sub_0000000141798770(pLocal3, &tLocal4);
    sub_00000001412CDDC0(&tLocal4);
    Object_1416FE8D0_3 tLocal5;
    Object_1416FE8D0_3* pLocal6 = &tLocal5;
    void* pLocal7 = sub_00000001412B1F80(pLocal6, pArg2);
    void* pLocal8 = sub_00000001406E85E0(sub_00000001413844C0(pArg2));
    Object_14177EA70 tLocal9;
    sub_000000014177EA70(&tLocal9, &pArg1->n08, pLocal8, pLocal7, nArg5);
    sub_00000001417CE7B0(&tLocal9, pArg3, pArg4);
    sub_0000000141703880(&tLocal9);
    void* pLocal10 = sub_00000001406806C0(sub_00000001413844C0(pArg2));
    sub_00000001416FD060(pLocal10, &tLocal9.n28);
    sub_0000000141780920(&tLocal9);
    EndScope(&tLocal1);
    sub_00000001412C7B50(pArg2);
}
