// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B32FA0;
struct Object_144B32FA0_1;
struct Object_144B32FA0_2;
struct Object_144B32FA0_3;
struct Object_144B32FA0
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_144B32FA0_1
{
    void* _unk0x00[3];
};
struct Object_144B32FA0_2
{
    void* _unk0x00[3];
};
struct Object_144B32FA0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_0000000144B348D0(void*, void*);   // 0x0000000144B348D0
void* sub_0000000144B34950(void*);   // 0x0000000144B34950
void* sub_0000000144B35780(void*, void*);   // 0x0000000144B35780
void* sub_0000000144B35C10(void*, void*, void*);   // 0x0000000144B35C10

// 0x0000000144B32FA0
void* sub_0000000144B32FA0(Object_144B32FA0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n60;
    Object_144B32FA0_1 tLocal2;
    sub_0000000144B35C10(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n60;
    Object_144B32FA0_2 tLocal4;
    if (sub_0000000144B348D0(&tLocal2, sub_0000000144B35780(pLocal3, &tLocal4)))
    {
        return &((Object_144B32FA0_3*)sub_0000000144B34950(&tLocal2))->n08;
    }
    return 0;
}
