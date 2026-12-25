// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145356890;
struct Object_145356890_1;
struct Object_145356890
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_145356890_1
{
    unsigned char n00;                  // 0x00
};
struct Interface_145356890
{
    virtual void vf0();
    virtual void vf1(void*, int);
};

struct Class_145356240
{
    void* operator->();   // 0x0000000145356240
    void* _unk0x00[1];
};
void sub_0000000145355630(void*, void*);   // 0x0000000145355630
void sub_0000000145355870(void*, void*);   // 0x0000000145355870
void* sub_0000000145355A90(void*, void*, void*);   // 0x0000000145355A90
void* sub_0000000145355B90(void*);   // 0x0000000145355B90
void sub_0000000145355FA0(void*);   // 0x0000000145355FA0
void sub_0000000145355FE0(void*);   // 0x0000000145355FE0
bool sub_00000001453561C0(void*);   // 0x00000001453561C0
bool sub_0000000145356200(void*);   // 0x0000000145356200

// 0x0000000145356890
void* sub_0000000145356890(Object_145356890* pArg1, void* pArg2, int nArg3)
{
    if (!sub_00000001453561C0(&pArg1->n08))
    {
        sub_0000000145355630(pArg2, 0);
        return pArg2;
    }
    void* pLocal1 = ((Class_145356240*)(&pArg1->n08))->operator->();
    void* pLocal2;
    ((Interface_145356890*)pLocal1)->vf1(&pLocal2, nArg3);
    if (!sub_0000000145356200(&pLocal2))
    {
        sub_0000000145355630(pArg2, 0);
        sub_0000000145355FE0(&pLocal2);
        return pArg2;
    }
    void* pLocal3;
    sub_0000000145355870(pArg2, sub_0000000145355A90(&pLocal3, sub_0000000145355B90(&pLocal2), &((Object_145356890_1*)(&pArg1->n10))->n00));
    sub_0000000145355FA0(&pLocal3);
    sub_0000000145355FE0(&pLocal2);
    return pArg2;
}
