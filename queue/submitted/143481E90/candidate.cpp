// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143481E90;
struct Object_143481E90_1;
struct Object_143481E90_2;
struct Object_143481E90
{
    int n00;                            // 0x00
};
struct Object_143481E90_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    void* p38;                          // 0x38
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
};
struct Object_143481E90_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    void* p38;                          // 0x38
    char _unk0x40[0x4];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    void* p48;                          // 0x48
};

char sub_00000001434819E0(int);   // 0x00000001434819E0
void* sub_00000001434832B0(void*);   // 0x00000001434832B0
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143481E90
void* sub_0000000143481E90(Object_143481E90_1* pArg1, Object_143481E90* pArg2)
{
    if (sub_00000001434819E0(pArg2->n00))
    {
        return 0;
    }
    if (!pArg1 || (!pArg1->p38 && !pArg1->p48))
    {
        pArg2->n00 = 1;
        return 0;
    }
    Object_143481E90_2* pLocal1 = (Object_143481E90_2*)sub_000000014533DA20((void*)80);
    if (!pLocal1)
    {
        return 0;
    }
    sub_000000014533D970(pArg1, (void*)1);
    memcpy(pLocal1, pArg1, 80);
    if (pArg1->p38)
    {
        pLocal1->p38 = sub_000000014533DA20((void*)(long long)pArg1->n40);
        if (pLocal1->p38)
        {
            pLocal1->n44 = 1;
            sub_000000014533D970(pArg1->p38, (void*)1);
            memcpy(pLocal1->p38, pArg1->p38, (long long)pArg1->n40);
            pLocal1->p00 = (short*)pLocal1->p38 + (((long long)((char*)pArg1->p00 - (char*)pArg1->p38) >> 1));
            if (pArg1->p08)
            {
                pLocal1->p08 = (short*)pLocal1->p38 + (((long long)((char*)pArg1->p08 - (char*)pArg1->p38) >> 1));
            }
            if (pArg1->p10)
            {
                pLocal1->p10 = (int*)pLocal1->p38 + (((long long)((char*)pArg1->p10 - (char*)pArg1->p38) >> 2));
            }
        }
    }
    else
    {
        pLocal1->p48 = sub_00000001434832B0(pArg1->p48);
    }
    if (!pLocal1->p38 && !pLocal1->p48)
    {
        sub_000000014533DB30(pLocal1);
        pLocal1 = 0;
    }
    return pLocal1;
}
