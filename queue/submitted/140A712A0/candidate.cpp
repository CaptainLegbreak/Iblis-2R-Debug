// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A712A0;
struct Object_140A712A0
{
    void* _unk0x00[2];
};

void sub_0000000140A05270(void*);   // 0x0000000140A05270
// iblis: differs a destructor, called for a part of the object
void* sub_0000000140A09B20(void*);   // 0x0000000140A09B20
void* sub_0000000140A6A660();   // 0x0000000140A6A660
int sub_0000000140A76C90(void*, void*);   // 0x0000000140A76C90
int sub_0000000140A772D0(void*, void*, void*);   // 0x0000000140A772D0
void* sub_0000000140A7AD70(void*, void*);   // 0x0000000140A7AD70
bool sub_0000000140A7B960(void*);   // 0x0000000140A7B960

// 0x0000000140A712A0
int sub_0000000140A712A0(void* pArg1, void* pArg2, int* pArg3)
{
    Object_140A712A0 tLocal1;
    sub_0000000140A7AD70(&tLocal1, sub_0000000140A6A660());
    void* pLocal2;
    sub_0000000140A7AD70(&pLocal2, sub_0000000140A6A660());
    if (!sub_0000000140A7B960(&tLocal1) || !sub_0000000140A7B960(&pLocal2))
    {
        int nLocal3 = 0;
        sub_0000000140A05270(&pLocal2);
        sub_0000000140A05270(&tLocal1);
        return nLocal3;
    }
    if (!sub_0000000140A76C90(sub_0000000140A09B20(&tLocal1), pArg1))
    {
        int nLocal4 = 0;
        sub_0000000140A05270(&pLocal2);
        sub_0000000140A05270(&tLocal1);
        return nLocal4;
    }
    if (!sub_0000000140A76C90(sub_0000000140A09B20(&pLocal2), pArg2))
    {
        int nLocal5 = 0;
        sub_0000000140A05270(&pLocal2);
        sub_0000000140A05270(&tLocal1);
        return nLocal5;
    }
    if (!sub_0000000140A772D0(pArg1, pArg2, sub_0000000140A09B20(&pLocal2)))
    {
        if (pArg3)
            *pArg3 = 0;
        int nLocal6 = 0;
        sub_0000000140A05270(&pLocal2);
        sub_0000000140A05270(&tLocal1);
        return nLocal6;
    }
    if (!sub_0000000140A772D0(pArg2, pArg1, sub_0000000140A09B20(&tLocal1)))
    {
        if (pArg3)
            *pArg3 = 1;
        int nLocal7 = 0;
        sub_0000000140A05270(&pLocal2);
        sub_0000000140A05270(&tLocal1);
        return nLocal7;
    }
    int nLocal8 = 1;
    sub_0000000140A05270(&pLocal2);
    sub_0000000140A05270(&tLocal1);
    return nLocal8;
}
