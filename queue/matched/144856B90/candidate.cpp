// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14484F3B0;
struct Object_144A13030;
struct Object_144856B90;
struct Object_144856B90_1;
struct Object_144856B90_2;
struct Object_144856B90_3;
struct Object_144856B90
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
};
struct Object_144856B90_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_144856B90_2
{
    void* _unk0x00[18];
};
struct Object_144856B90_3
{
    void* p00;                          // 0x00
    long long a08[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void* sub_0000000143C96FD0(void*);   // 0x0000000143C96FD0
void sub_0000000144843B30(void*, void*);   // 0x0000000144843B30
void* sub_000000014484F3B0(Object_14484F3B0*, void*, void*, void*);   // 0x000000014484F3B0
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030

// 0x0000000144856B90
void sub_0000000144856B90(Object_144856B90_1* pArg1, Object_144856B90* pArg2)
{
    if (pArg2->n60 == 6 || pArg2->n60 == 5)
    {
        return;
    }
    void* pLocal1 = pArg1->p00;
    Object_144856B90_2 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = pArg1->p00;
    void* pLocal5 = sub_0000000143C96FD0(&pArg1->n08);
    Object_144856B90_3 tLocal6;
    sub_0000000144843B30(&tLocal6.a08, sub_000000014484F3B0((Object_14484F3B0*)pLocal2, pLocal4, pArg2, pLocal5));
    sub_0000000144A13030((Object_144A13030*)pLocal1, &tLocal6.a08);
    ((sub_0000000140064930_Slot*)(&tLocal6.a08))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
