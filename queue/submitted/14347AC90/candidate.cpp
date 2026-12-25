// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14347AC90;
struct Object_14347AC90
{
    long long _unk0x00[28];
};
struct Interface_14347AC90
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(void*, void*);
    virtual void* vf6(void*, int, void*, void*);
};
struct Interface_14347AC90_1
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
    virtual int vf9();
    virtual void vf10();
    virtual void vf11(void*);
};

void* sub_0000000143421A10(void*);   // 0x0000000143421A10
void sub_0000000143421FE0(void*);   // 0x0000000143421FE0

// 0x000000014347AC90
void* sub_000000014347AC90(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if ((char)((Interface_14347AC90*)pArg1)->vf5(pArg2, pArg4))
    {
        void* pLocal2 = pArg2;
        int nLocal3 = ((Interface_14347AC90_1*)pLocal2)->vf9();
        Object_14347AC90 tLocal4;
        sub_0000000143421A10(&tLocal4);
        ((Interface_14347AC90_1*)pLocal2)->vf11(&tLocal4);
        void* pLocal1 = ((Interface_14347AC90*)pArg1)->vf6(&tLocal4, nLocal3, pArg3, pArg4);
        sub_0000000143421FE0(&tLocal4);
        return pLocal1;
    }
    return 0;
}
