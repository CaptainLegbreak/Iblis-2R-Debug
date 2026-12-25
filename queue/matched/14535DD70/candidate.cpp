// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145361430;
struct Object_1453614F0;
struct Object_14535DD70;
struct Object_14535DD70_1;
struct Object_14535DD70_2;
struct Object_14535DD70
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                  // 0x90
};
struct Object_14535DD70_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14535DD70_2
{
    unsigned char n00;                  // 0x00
};
struct Interface_14535DD70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*, void*, void*);
};

void* sub_0000000145360680(void*);   // 0x0000000145360680
void* sub_00000001453613E0(void*);   // 0x00000001453613E0
void* sub_0000000145361430(Object_145361430*);   // 0x0000000145361430
void* sub_00000001453614F0(Object_1453614F0*);   // 0x00000001453614F0

// 0x000000014535DD70
void sub_000000014535DD70(Object_14535DD70* pArg1)
{
    void* pLocal1 = sub_0000000145360680(&pArg1->n08);
    ((Interface_14535DD70*)pLocal1)->vf10(sub_00000001453613E0(&pArg1->n90), &((Object_14535DD70_1*)sub_00000001453614F0((Object_1453614F0*)(&pArg1->n90)))->n00, &((Object_14535DD70_2*)sub_0000000145361430((Object_145361430*)(&pArg1->n90)))->n00);
}
