// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B43FD0;
struct Object_142B43FD0_1;
struct Object_142B43FD0_2;
struct Object_142B43FD0_2
{
    void* _unk0x00[3];
};
struct Object_142B43FD0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142B43FD0
{
    void* _unk0x00[2];
};

extern char g_0000000147935A70[];   // 0x0000000147935A70
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
bool sub_000000014119CDB0(void*, void*);   // 0x000000014119CDB0
void sub_00000001412C7710(void*);   // 0x00000001412C7710
void* sub_0000000141384710(void*);   // 0x0000000141384710
void sub_0000000142B20C50(int, void*, void*);   // 0x0000000142B20C50
void* sub_0000000142B21120(void*, int);   // 0x0000000142B21120

// 0x0000000142B43FD0
void sub_0000000142B43FD0(void* pArg1, void* pArg2)
{
    Object_142B43FD0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147935A70, 1);
    void* pLocal2;
    sub_0000000142B21120(&pLocal2, *(int*)pArg1);
    void* pLocal3 = &((Object_142B43FD0_1*)sub_0000000141384710(&pLocal2))->nC0;
    if (sub_000000014119CDB0(&pLocal2, nullptr))
    {
        sub_00000001412C7710(&pLocal2);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_142B43FD0_2 tLocal4;
    Object_142B43FD0_2* pLocal5 = &tLocal4;
    void* pLocal6 = sub_000000014052F3F0(pLocal5, pArg2);
    int nLocal7 = *(int*)pArg1;
    sub_0000000142B20C50(nLocal7, pLocal6, pLocal3);
    sub_00000001412C7710(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
}
