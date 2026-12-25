// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457FE390;
struct Object_1457FE390_1;
struct Object_1457FE390_2;
struct sub_000000014033A950_Object;
struct Object_1457FE390_2
{
    void* _unk0x00[4];
};
struct Object_1457FE390_1
{
    void* _unk0x00[3];
};
struct Object_1457FE390
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
bool sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
bool sub_00000001457B2390(void*, void*);   // 0x00000001457B2390
void* sub_00000001457B2470(void*);   // 0x00000001457B2470
void* sub_00000001457B2490(void*);   // 0x00000001457B2490
void* sub_00000001457B24F0(void*);   // 0x00000001457B24F0
void* sub_00000001457B2BE0(void*);   // 0x00000001457B2BE0
void* sub_00000001457B3870(void*, void*);   // 0x00000001457B3870
void* sub_00000001457B3CF0(void*, void*);   // 0x00000001457B3CF0

// 0x00000001457FE390
void* sub_00000001457FE390(Object_1457FE390* pArg1)
{
    long long nLocal1 = 0;
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, &pArg1->n00);
    void* pLocal3 = &pArg1->n08;
    Object_1457FE390_1 tLocal4;
    sub_00000001457B3870(pLocal3, &tLocal4);
    Object_1457FE390_2 tLocal5;
    void* pLocal6;
    for (; sub_00000001457B2390(&tLocal4, sub_00000001457B3CF0(pLocal6 = &pArg1->n08, &tLocal5)); sub_00000001457B24F0(&tLocal4))
    {
        nLocal1 += (long long)sub_00000001457B2BE0(sub_00000001457B2470(sub_00000001457B2490(&tLocal4)));
    }
    long long nLocal7 = nLocal1;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    return (void*)nLocal7;
}
