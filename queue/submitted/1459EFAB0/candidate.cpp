// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459EFAB0;
struct Object_1459EFAB0
{
    long long _unk0x00[4];
};

void* sub_00000001459EEE40(void*, int);   // 0x00000001459EEE40
void* sub_00000001459EEF60(void*);   // 0x00000001459EEF60
int sub_00000001459EFA30(void*, void*, void*);   // 0x00000001459EFA30

// 0x00000001459EFAB0
void* sub_00000001459EFAB0(void* pArg1, int nArg2, void* pArg3)
{
    Object_1459EFAB0 tLocal1;
    sub_00000001459EEE40(&tLocal1, nArg2);
    sub_00000001459EFA30(pArg1, &tLocal1, pArg3);
    return sub_00000001459EEF60(&tLocal1);
}
