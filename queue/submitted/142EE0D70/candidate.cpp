// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EE0D70;
struct Object_142EE0D70;
struct Object_142EE0D70
{
    void* _unk0x00[2];
};

void sub_0000000142EDCCC0(void*, void*, void*);   // 0x0000000142EDCCC0

// 0x0000000142EE0D70
void sub_0000000142EE0D70(void* pArg1, void* pArg2, void* pArg3)
{
    if ((long long)((char*)pArg2 - (char*)pArg1) >> 2 > 1)
    {
        Object_142EE0D70 tLocal1;
        tLocal1 = *(Object_142EE0D70*)pArg3;
        sub_0000000142EDCCC0(pArg1, pArg2, &tLocal1);
    }
}
