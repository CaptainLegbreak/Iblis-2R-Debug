// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452C28F0;
struct Object_1452C2E80;
struct Object_1452C2E80_1;
struct Object_1452C8D30;
struct Object_1452C8D30
{
    long long _unk0x00[28];
};

void* sub_00000001452C16E0(void*, void*);   // 0x00000001452C16E0
void sub_00000001452C28F0(Object_1452C28F0*);   // 0x00000001452C28F0
void* sub_00000001452C2E80(Object_1452C2E80*, Object_1452C2E80_1*);   // 0x00000001452C2E80

// 0x00000001452C8D30
void sub_00000001452C8D30(void* pArg1, void* pArg2)
{
    Object_1452C8D30 tLocal1;
    sub_00000001452C2E80((Object_1452C2E80*)pArg1, (Object_1452C2E80_1*)sub_00000001452C16E0(&tLocal1, pArg2));
    sub_00000001452C28F0((Object_1452C28F0*)(&tLocal1));
}
