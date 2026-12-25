// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434BB490;
struct Object_1434BB490_1;
struct Object_1434BB490
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1434BB490_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_00000001434B0380(void*);   // 0x00000001434B0380
void* sub_00000001434BC3C0(void*, int);   // 0x00000001434BC3C0

// 0x00000001434BB490
void sub_00000001434BB490(Object_1434BB490* pArg1)
{
    void* pLocal1 = pArg1->p10;
    while (pLocal1)
    {
        Object_1434BB490_1* pLocal2 = (Object_1434BB490_1*)pLocal1;
        pLocal1 = pLocal2->p18;
        void* pLocal3 = pLocal2;
        void* pLocal4;
        if (pLocal3)
        {
            pLocal4 = sub_00000001434BC3C0(pLocal3, 1);
        }
        else
        {
            pLocal4 = 0;
        }
    }
    sub_00000001434B0380(pArg1->p18);
}
