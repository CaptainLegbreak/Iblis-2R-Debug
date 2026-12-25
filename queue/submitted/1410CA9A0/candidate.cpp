// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410CA9A0;
struct Object_1410CA9A0
{
    void* _unk0x00[2];
};

extern char g_0000000145E16D28[];   // 0x0000000145E16D28
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014110AC50(void*);   // 0x000000014110AC50
void* sub_000000014110FCE0(void*);   // 0x000000014110FCE0
bool sub_00000001411194F0(void*, unsigned char, unsigned char);   // 0x00000001411194F0
void sub_0000000142FE6C00(void*);   // 0x0000000142FE6C00

// 0x00000001410CA9A0
bool sub_00000001410CA9A0(void* pArg1)
{
    Object_1410CA9A0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E16D28, 1);
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 1;
    void* pLocal4 = sub_000000014110FCE0(pArg1);
    if (sub_00000001411194F0(pLocal4, 0, 1))
    {
        sub_0000000142FE6C00(sub_000000014110FCE0(pArg1));
        bool bLocal5 = true;
        sub_000000014033AAB0(&tLocal1);
        sub_000000014110AC50(pArg1);
        return bLocal5;
    }
    bool bLocal6 = false;
    sub_000000014033AAB0(&tLocal1);
    sub_000000014110AC50(pArg1);
    return bLocal6;
}
