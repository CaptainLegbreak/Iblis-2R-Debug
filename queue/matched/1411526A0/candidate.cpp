// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411526A0;
struct Object_1411526A0_1;
struct Object_1411526A0
{
    char _unk0x00[0x108];
    unsigned char n108;                 // 0x108
};
struct Object_1411526A0_1
{
    void* _unk0x00[2];
};

void sub_000000014119C160(void*, void*);   // 0x000000014119C160
void* sub_00000001412A11C0(void*, void*, void*);   // 0x00000001412A11C0

// 0x00000001411526A0
void sub_00000001411526A0(void* pArg1, Object_1411526A0* pArg2, int nArg3)
{
    Object_1411526A0_1 tLocal1;
    sub_000000014119C160(&pArg2->n108, sub_00000001412A11C0(&tLocal1, &nArg3, pArg1));
}
