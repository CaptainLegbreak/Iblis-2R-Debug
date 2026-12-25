// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141238590;
struct Object_141238590
{
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001411E89A0(void*);   // 0x00000001411E89A0
void sub_0000000141231130(void*, void*, int);   // 0x0000000141231130
void sub_0000000141266C20(void*, void*, int, void*);   // 0x0000000141266C20

// 0x0000000141238590
void sub_0000000141238590(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001411E89A0(pArg1);
    int nLocal3;
    if (sub_000000014068A150(pLocal1, nArg2))
    {
        Object_141238590 tLocal2 = {};
        sub_0000000141266C20(pLocal1, pArg1, nArg2, &tLocal2);
        nLocal3 = 0;
        return;
    }
    sub_0000000141231130(pLocal1, pArg1, nArg2);
    nLocal3 = 0;
}
