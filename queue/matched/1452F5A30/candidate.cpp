// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452F58A0_1;
struct Object_1452F5A30;
struct Object_1452F5A30_1;
struct Object_1452F5A30
{
    void* _unk0x00[4];
};
struct Object_1452F5A30_1
{
    void* _unk0x00[4];
};

void* sub_00000001452F51C0(void*);   // 0x00000001452F51C0
void sub_00000001452F58A0(long long*, Object_1452F58A0_1*);   // 0x00000001452F58A0
void* sub_00000001452F5A90(void*);   // 0x00000001452F5A90

// 0x00000001452F5A30
void* sub_00000001452F5A30(void* pArg1)
{
    Object_1452F5A30 tLocal1;
    sub_00000001452F51C0(&tLocal1);
    void* pLocal3;
    void* pLocal2 = sub_00000001452F5A90(&pLocal3);
    sub_00000001452F58A0((long long*)pLocal2, (Object_1452F58A0_1*)(&tLocal1));
    *(Object_1452F5A30_1*)pArg1 = *(Object_1452F5A30_1*)(&tLocal1);
    return pArg1;
}
