// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B6180;
struct Object_1415B6180_1;
struct Object_1415B6180_1
{
    void* _unk0x00[5];
};
struct Object_1415B6180
{
    char _unk0x00[0x90];
    Object_1415B6180_1 a90[5];
    int n158;                           // 0x158
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0

// 0x00000001415B6180
void sub_00000001415B6180(Object_1415B6180* pArg1)
{
    pArg1->n158 = 0;
    int nLocal1 = 0;
    for (; nLocal1 < 5; ++nLocal1)
    {
        sub_00000001403965F0(&pArg1->a90[nLocal1]);
    }
}
