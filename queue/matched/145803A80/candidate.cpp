// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145803A80;
struct Object_145803A80_1;
struct Object_145803A80_2;
struct Object_145803A80
{
    void* p00;                          // 0x00
};
struct Object_145803A80_1
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Object_145803A80_2
{
    void* _unk0x00[1];
};
struct Interface_145803A80
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150

// 0x0000000145803A80
bool sub_0000000145803A80(Object_145803A80_1* pArg1, Object_145803A80* pArg2)
{
    void* pLocal1 = sub_0000000140419150(pArg2->p00, pArg1->p20);
    if (((Interface_145803A80*)pArg1)->vf2())
    {
        void* pLocal2 = sub_00000001403622E0((void*)(unsigned long long)pArg1->n10);
        if (sub_0000000140388CF0((long long)pLocal1, (long long)pLocal2))
        {
            pArg1->n18 = 0;
            *(Object_145803A80_2*)&pArg1->p20 = *(Object_145803A80_2*)&pArg2->p00;
            return true;
        }
        return false;
    }
    void* pLocal3 = sub_00000001403622E0((void*)(unsigned long long)pArg1->n0C);
    if (sub_0000000140388CF0((long long)pLocal1, (long long)pLocal3))
    {
        *(Object_145803A80_2*)&pArg1->p20 = *(Object_145803A80_2*)&pArg2->p00;
        return true;
    }
    return false;
}
