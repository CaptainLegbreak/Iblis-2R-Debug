// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435EB410;
struct Object_1435EB410_1;
struct Object_1435EB410_2;
struct Object_1435EB410_3;
struct Object_1435EB410_2;
struct Object_1435EB410_5;
struct Object_1435EB410_2;
struct Object_1435EB410
{
    void* _unk0x00[2];
};
struct Object_1435EB410_1
{
    void* _unk0x00[2];
};
struct Object_1435EB410_2
{
    void* _unk0x00[2];
};
struct Object_1435EB410_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1435EB410_5
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001435EC040(void*, void*);   // 0x00000001435EC040
void sub_00000001435EC460(void*, void*);   // 0x00000001435EC460

// 0x00000001435EB410
void sub_00000001435EB410(Object_1435EB410_5* pArg1, Object_1435EB410_3* pArg2)
{
    Object_1435EB410 tLocal2;
    void* pLocal1 = &tLocal2;
    Object_1435EB410_1 tLocal4;
    void* pLocal3 = &tLocal4;
    Object_1435EB410_2 tLocal5;
    tLocal5 = *(Object_1435EB410_2*)sub_00000001435EC040(pLocal1, &pArg2->n00);
    Object_1435EB410_2 tLocal6;
    tLocal6 = *(Object_1435EB410_2*)sub_00000001435EC040(pLocal3, &pArg1->n00);
    sub_00000001435EC460(&tLocal6, &tLocal5);
}
