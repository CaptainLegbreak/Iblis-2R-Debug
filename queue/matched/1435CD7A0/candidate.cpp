// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435CD7A0;
struct Object_1435CD7A0_1;
struct Object_1435CD7A0_2;
struct Object_1435CD7A0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
};
struct Object_1435CD7A0_1
{
};
struct Object_1435CD7A0_2
{
};

void* sub_00000001435CE0C0(void*);   // 0x00000001435CE0C0
void* sub_00000001435CE0D0(void*);   // 0x00000001435CE0D0

// 0x00000001435CD7A0
void sub_00000001435CD7A0(Object_1435CD7A0* pArg1)
{
    Object_1435CD7A0_1 tLocal1 = {};
    pArg1->p30 = sub_00000001435CE0D0(&tLocal1);
    Object_1435CD7A0_2 tLocal2 = {};
    pArg1->p38 = sub_00000001435CE0C0(&tLocal2);
    pArg1->p40 = 0;
}
