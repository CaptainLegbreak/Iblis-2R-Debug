// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442F0630;
struct Object_1442F0630_1;
struct Object_1442F0630_2;
struct Object_1442F0630_1
{
    void* _unk0x00[11];
};
struct Object_1442F0630_2
{
    void* _unk0x00[7];
};
struct Object_1442F0630
{
    char _unk0x00[0x748];
    Object_1442F0630_1 a748[51];
    char _unk0x18D0[0x10];
    Object_1442F0630_2 a18E0[505];
    char _unk0x8758[0x30];
    void* p8788;                        // 0x8788
};


// 0x00000001442F0630
void sub_00000001442F0630(Object_1442F0630* pArg1)
{
    int nLocal1 = 16;
    for (; nLocal1 < 24; ++nLocal1)
    {
        ((void (*)(void*, void*))pArg1->p8788)(&pArg1->a748[nLocal1], &pArg1->a18E0[nLocal1]);
    }
}
