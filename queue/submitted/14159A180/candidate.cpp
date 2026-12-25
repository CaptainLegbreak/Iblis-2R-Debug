// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14069E330;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_14159A180;
struct Object_14159A180_1;
struct Object_14159A180_2;
struct Object_14159A180_3;
struct Object_14159A180_4;
struct Object_14159A180_5;
struct Object_14159A180_6;
struct Object_14159A180_7;
struct Object_14159A180
{
    Object_14159A180() = default; Object_14159A180(int);
    int _unk0x00;
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
};
struct Object_14159A180_1
{
    long long _unk0x00[2];
};
struct Object_14159A180_2
{
    void* _unk0x00[2];
};
struct Object_14159A180_3
{
    char _unk0x00[0xD8];
    void* pD8;                          // 0xD8
};
struct Object_14159A180_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14159A180_5
{
    void* _unk0x00[2];
};
struct Object_14159A180_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14159A180_7
{
    void* _unk0x00[2];
};

void* sub_000000014041BE00(void*);   // 0x000000014041BE00
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
int sub_000000014069E540(void*);   // 0x000000014069E540
int sub_00000001408DC000(void*);   // 0x00000001408DC000
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990

// 0x000000014159A180
void* sub_000000014159A180(Object_14159A180_3* pArg1, void* pArg2)
{
    Object_14159A180 tLocal1 = {};
    sub_000000014041BE00(&tLocal1);
    if (GetGeneratedItemCount(pArg1) > 0)
    {
        Object_14159A180_2 tLocal2;
        *(Object_14159A180_1*)(&tLocal1) = *(Object_14159A180_1*)sub_000000014069E3F0(pArg1, &tLocal2);
        if (pArg1->pD8)
        {
            void* pLocal3 = pArg1->pD8;
            Object_14159A180_5 tLocal4;
            if (((Object_14159A180_4*)GetRect((Object_1415B0990*)pLocal3, (Object_1415B0990_2*)(&tLocal4)))->n04 > 0)
            {
                void* pLocal5 = pArg1->pD8;
                Object_14159A180_7 tLocal6;
                tLocal1.n04 = ((Object_14159A180_6*)sub_000000014069E3F0(pLocal5, &tLocal6))->n04;
                tLocal1.n0C = (int)((float)(sub_00000001408DC000(pArg1) - sub_000000014069E540(pArg1->pD8)) * sub_000000014069E380((Object_14069E330*)pArg1));
            }
        }
    }
    *(Object_14159A180_1*)pArg2 = *(Object_14159A180_1*)(&tLocal1);
    return pArg2;
}
