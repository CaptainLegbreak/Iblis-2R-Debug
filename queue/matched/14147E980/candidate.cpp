// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14147E980;
struct Object_14147E980_1;
struct Object_14147E980_2;
struct Object_14147E980_3;
struct Object_14147E980_4;
struct Object_14147E980_4
{
    void* _unk0x00[4];
};
struct Object_14147E980_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14147E980_2
{
    void* _unk0x00[6];
};
struct Object_14147E980_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14147E980
{
    void* _unk0x00[2];
};

extern char g_0000000145EF3EB0[];   // 0x0000000145EF3EB0
extern void* g_000000014AAD6100;   // 0x000000014AAD6100
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014147F560(int, void*, void*, void*);   // 0x000000014147F560
void sub_000000014147F910(int, void*, void*);   // 0x000000014147F910
void sub_000000014148B1A0(void*, void*);   // 0x000000014148B1A0
void sub_000000014148B240(void*, void*);   // 0x000000014148B240
void* sub_000000014148F140(void*, void*, unsigned char);   // 0x000000014148F140
void* sub_000000014148F200(void*, void*, unsigned char);   // 0x000000014148F200
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001419EA940();   // 0x00000001419EA940

// 0x000000014147E980
void UpdateIfNeeded()
{
    Object_14147E980 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145EF3EB0, 1);
    if (g_000000014AAD6100 < sub_00000001419EA940())
    {
        void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
        Object_14147E980_1 tLocal3 = {};
        Object_14147E980_2 tLocal4;
        void* pLocal5 = sub_000000014148F200(pLocal2, &tLocal4, tLocal3.n00);
        sub_000000014148B240(pLocal5, (void*)sub_000000014147F560);
        Object_14147E980_3 tLocal6 = {};
        Object_14147E980_4 tLocal7;
        void* pLocal8 = sub_000000014148F140(pLocal2, &tLocal7, tLocal6.n00);
        sub_000000014148B1A0(pLocal8, (void*)sub_000000014147F910);
        g_000000014AAD6100 = sub_00000001419EA940();
    }
    sub_000000014033AAB0(&tLocal1);
}
