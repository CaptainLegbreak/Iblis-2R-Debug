// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D47E0;
struct Object_1404D47E0_1;
struct Object_1404D47E0_2;
struct Object_1404D47E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};
struct Object_1404D47E0_1
{
    long long _unk0x00[2];
};
struct Object_1404D47E0_2
{
    void* _unk0x00[2];
};

void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010

// 0x00000001404D47E0
void sub_00000001404D47E0(Object_1404D47E0* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = -1;
    pArg1->n08 = 1;
    Object_1404D47E0_2 tLocal1;
    *(Object_1404D47E0_1*)(&pArg1->n0C) = *(Object_1404D47E0_1*)sub_0000000140A6A010(&tLocal1);
}
