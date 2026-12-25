// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14036ACF0;
struct Object_14036ACF0_1;
struct Object_14036ACF0
{
    void* _unk0x00[2];
};
struct Object_14036ACF0_1
{
    void* _unk0x00[3];
};

void* sub_0000000140376E10(void*, void*, void*);   // 0x0000000140376E10
void* sub_0000000140381BE0(void*);   // 0x0000000140381BE0
void sub_0000000140386FD0(void*);   // 0x0000000140386FD0
void sub_0000000140A26C70(void*);   // 0x0000000140A26C70

// 0x000000014036ACF0
void sub_000000014036ACF0()
{
    Object_14036ACF0 tLocal1;
    sub_0000000140381BE0(&tLocal1);
    Object_14036ACF0_1 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_0000000140A26C70(sub_0000000140376E10(pLocal2, &tLocal1, 0));
    sub_0000000140386FD0(&tLocal1);
}
