// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459F1F40;
struct Object_1459F1F40
{
    long long _unk0x00[4];
};

void* sub_00000001459EEDC0(void*, void*);   // 0x00000001459EEDC0
void* sub_00000001459EEF60(void*);   // 0x00000001459EEF60
void sub_00000001459F20B0(void*, void*);   // 0x00000001459F20B0

// 0x00000001459F1F40
void sub_00000001459F1F40(void* pArg1, void* pArg2)
{
    Object_1459F1F40 tLocal1;
    sub_00000001459EEDC0(&tLocal1, pArg1);
    sub_00000001459F20B0(pArg1, pArg2);
    sub_00000001459F20B0(pArg2, &tLocal1);
    sub_00000001459EEF60(&tLocal1);
}
