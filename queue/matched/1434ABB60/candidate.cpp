// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14346A990;
struct Object_1434ABB60;
struct Object_1434ABB60_1;
struct Object_1434ABB60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1434ABB60_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_1434ABB60
{
    virtual void* vf0(int);
};

void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_000000014346A990(Object_14346A990*, Object_14346A990*, int*);   // 0x000000014346A990

// 0x00000001434ABB60
void* sub_00000001434ABB60(Object_1434ABB60* pArg1, Object_1434ABB60_1* pArg2)
{
    if ((void*)pArg1 == pArg2)
    {
        return pArg1;
    }
    if (pArg1->p08)
    {
        sub_00000001434690E0(pArg1->p08);
        pArg1->p08 = 0;
    }
    if (pArg1->p10)
    {
        void* pLocal1 = pArg1->p10;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = ((Interface_1434ABB60*)pLocal1)->vf0(1);
        }
        else
        {
            pLocal2 = 0;
        }
        pArg1->p10 = 0;
    }
    int nLocal3 = 0;
    if (pArg2->p08)
    {
        pArg1->p08 = sub_000000014346A990(0, (Object_14346A990*)pArg2->p08, &nLocal3);
    }
    else
    {
        pArg1->p08 = 0;
    }
    return pArg1;
}
