// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F77400;
struct Object_143F77400_1;
struct Object_143F77400_2;
struct Object_143F77400_3;
struct Object_143F778F0;
struct Object_143F77400_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143F77400_2
{
    void* _unk0x00[2];
};
struct Object_143F77400_1
{
    void* _unk0x00[4];
};
struct Object_143F77400
{
    void* _unk0x00[3];
};
struct Object_143F778F0
{
    void* _unk0x00[2];
};

bool sub_000000014040E4E0(void*, void*);   // 0x000000014040E4E0
void* sub_000000014040E6A0(void*);   // 0x000000014040E6A0
void* sub_000000014040E6D0(void*);   // 0x000000014040E6D0
void* sub_00000001404106D0(void*, void*);   // 0x00000001404106D0
void* sub_0000000140410880(void*, void*, void*);   // 0x0000000140410880
void* sub_0000000143F77550(void*);   // 0x0000000143F77550
void* sub_0000000143F778F0(Object_143F778F0*);   // 0x0000000143F778F0

// 0x0000000143F77400
void* sub_0000000143F77400(void* pArg1, Object_143F77400_2* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg3;
    Object_143F77400 tLocal3;
    sub_0000000140410880(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_143F77400_1 tLocal5;
    Object_143F77400_2* pLocal6;
    if (sub_000000014040E4E0(&tLocal3, sub_00000001404106D0(pLocal4, &tLocal5)))
    {
        Object_143F77400_2 tLocal7;
        tLocal7 = *(Object_143F77400_2*)sub_0000000143F77550(sub_000000014040E6D0(&((Object_143F77400_3*)sub_000000014040E6A0(&tLocal3))->n08));
        pLocal6 = &tLocal7;
    }
    else
    {
        Object_143F778F0 tLocal8 = {};
        pLocal6 = (Object_143F77400_2*)sub_0000000143F778F0(&tLocal8);
    }
    Object_143F77400_2* pLocal9 = pLocal6;
    *pArg2 = *pLocal9;
    return pArg2;
}
