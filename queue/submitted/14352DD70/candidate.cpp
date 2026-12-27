// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Interface_14352DD70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000143532900(void*, unsigned int);   // 0x0000000143532900

// 0x000000014352DD70
void sub_000000014352DD70(void* pArg1, void* p)
{
    if (p)
    {
        void* q = p;
        sub_0000000143532900(q, 0);
        ((Interface_14352DD70*)pArg1)->vf4(q);
    }
}
