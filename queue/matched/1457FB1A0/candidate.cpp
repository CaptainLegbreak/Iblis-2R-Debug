// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457FB1A0;
struct Object_1457FB1A0_1;
struct Object_1457FB1A0_2;
struct Object_1457FB1A0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x57];
    unsigned long long n70;             // 0x70
};
struct Object_1457FB1A0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};
struct Object_1457FB1A0_2
{
    unsigned long long n00;             // 0x00
};

void* sub_00000001457FCD00(void*, void*);   // 0x00000001457FCD00
void* sub_00000001457FCDF0(void*, void*);   // 0x00000001457FCDF0

// 0x00000001457FB1A0
void sub_00000001457FB1A0(Object_1457FB1A0* pArg1, void* pArg2, void* pArg3)
{
    ++pArg1->n70;
    void* pLocal1 = &pArg1->n18;
    void* pLocal2 = sub_00000001457FCDF0(pLocal1, pArg2);
    Object_1457FB1A0_2* pLocal3 = (Object_1457FB1A0_2*)(&((Object_1457FB1A0_1*)sub_00000001457FCD00(pLocal2, pArg3))->n68);
    ++pLocal3->n00;
}
