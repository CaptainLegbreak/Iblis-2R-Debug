// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145304E60;
struct Object_145304E60_1;
struct Object_145304E60_2;
struct Object_145304E60_3;
struct Object_145304E60_4;
struct Object_145304E60
{
    Object_145304E60_1* p00;            // 0x00
};
struct Object_145304E60_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                  // 0x90
};
struct Object_145304E60_2
{
    void* _unk0x00[2];
};
struct Object_145304E60_3
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_145304E60_4
{
    long long _unk0x00[5];
};
struct Interface_145304E60
{
    virtual bool vf0();
};
struct Interface_145304E60_1
{
    virtual void vf0();
    virtual void vf1();
};

struct Class_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[1];
};
void sub_000000014517B430(void*);   // 0x000000014517B430
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0
void sub_00000001452FD1E0(void*, unsigned char, void*, void*, void*);   // 0x00000001452FD1E0
void sub_00000001452FF370(void*, void*);   // 0x00000001452FF370
void* sub_00000001453035A0(void*, void*);   // 0x00000001453035A0
void* sub_0000000145304D90(void*);   // 0x0000000145304D90

// 0x0000000145304E60
void sub_0000000145304E60(Object_145304E60* pArg1)
{
    void* pLocal1 = &pArg1->p00->n80;
    Object_145304E60_2 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    void* pLocal3;
    if (!sub_0000000145195260(&tLocal2) || (pLocal3 = ((Class_14517BF50*)(&tLocal2))->operator->(), !((Interface_145304E60*)pLocal3)->vf0()))
    {
        sub_000000014517B5E0(&tLocal2);
        return;
    }
    void* pLocal4 = sub_0000000145304D90(&pArg1->p00->n90);
    Object_145304E60_3 tLocal6;
    void* pLocal5 = &tLocal6;
    Object_145304E60_4 tLocal7;
    sub_00000001452FF370(&tLocal7, sub_00000001453035A0(pLocal5, &tLocal2));
    sub_00000001452FD1E0(pLocal4, 8, 0, 0, &tLocal7);
    sub_000000014517B430(&tLocal7);
    void* pLocal8 = ((Class_14517BF50*)(&tLocal2))->operator->();
    ((Interface_145304E60_1*)pLocal8)->vf1();
    sub_000000014517B5E0(&tLocal2);
}
