// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143590230;
struct Object_143590230
{
    void* _unk0x00[2];
};

void sub_000000014355C7D0(void*);   // 0x000000014355C7D0
void* sub_000000014355CA20(void*);   // 0x000000014355CA20
void* sub_000000014355F350(void*, void*);   // 0x000000014355F350
void sub_0000000143590180(void*, unsigned char);   // 0x0000000143590180

// 0x0000000143590230
void sub_0000000143590230(void* pArg1, unsigned char nArg2)
{
    Object_143590230 tLocal1;
    sub_0000000143590180(sub_000000014355CA20(sub_000000014355F350(pArg1, &tLocal1)), nArg2);
    sub_000000014355C7D0(&tLocal1);
}
