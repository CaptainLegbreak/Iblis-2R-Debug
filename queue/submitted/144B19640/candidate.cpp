// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144B19640;
struct Object_144B19640_1;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_144B19640
{
    void* p00;                          // 0x00
};
struct Object_144B19640_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
};
struct Interface_144B19640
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
    virtual void vf9(Temp);
};
struct Interface_144B19640_1
{
    virtual void* vf0(int);
};
struct Interface_144B19640_2
{
    virtual void* vf0(int);
};

void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B1A280(void*, void*);   // 0x0000000144B1A280
bool sub_0000000144B1B720(void*);   // 0x0000000144B1B720
void* sub_0000000144B1B870(void*);   // 0x0000000144B1B870
void sub_0000000144B1B990(void*);   // 0x0000000144B1B990

// 0x0000000144B19640
bool sub_0000000144B19640(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    if (!sub_0000000144B1B720(sub_0000000144B1A280(pLocal1, &pArg2)))
    {
        void* pLocal2 = pArg1;
        Object_144B19640_1* pLocal3 = (Object_144B19640_1*)((Object_144B19640*)sub_0000000144B1B870(sub_0000000144B1A280(pLocal2, &pArg2)))->p00;
        void* pLocal4 = sub_0000000144B0C690();
        ((Interface_144B19640*)pLocal4)->vf9(Temp{ (void*)(long long)pLocal3->n1C });
        void* pLocal5 = pLocal3->p08;
        void* pLocal6;
        if (pLocal5)
        {
            pLocal6 = ((Interface_144B19640_1*)pLocal5)->vf0(1);
        }
        else
        {
            pLocal6 = 0;
        }
        void* pLocal7 = pLocal3->p10;
        void* pLocal8;
        if (pLocal7)
        {
            pLocal8 = ((Interface_144B19640_2*)pLocal7)->vf0(1);
        }
        else
        {
            pLocal8 = 0;
        }
        void* pLocal9 = pLocal3;
        operator delete(pLocal9, 32);
        void* pLocal10 = pArg1;
        sub_0000000144B1B990(sub_0000000144B1A280(pLocal10, &pArg2));
        return true;
    }
    return false;
}
