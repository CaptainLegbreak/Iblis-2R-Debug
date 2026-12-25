// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459ECD40;
struct Object_1459ECD40
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Interface_1459ECD40
{
    virtual void* vf0();
};
struct Interface_1459ECD40_1
{
    virtual void* vf0();
};

void* sub_0000000145879FE0(void*);   // 0x0000000145879FE0

// 0x00000001459ECD40
void* sub_00000001459ECD40(Object_1459ECD40* pArg1)
{
    void* pLocal1 = sub_0000000145879FE0(&pArg1->n30);
    if (((Interface_1459ECD40*)pLocal1)->vf0() < (void*)32)
    {
        void* pLocal2 = sub_0000000145879FE0(&pArg1->n30);
        return (void*)((long long)((Interface_1459ECD40_1*)pLocal2)->vf0() * 8 - 32);
    }
    else
    {
        return (void*)256;
    }
}
