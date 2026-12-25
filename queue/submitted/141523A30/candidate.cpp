// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141523A30;
struct Object_141523A30;
struct Object_141523A30
{
    long long _unk0x00[20];
};

void* sub_0000000141507130(void*);   // 0x0000000141507130

// 0x0000000141523A30
void sub_0000000141523A30(void* pArg1, void* pArg2)
{
    Object_141523A30 tLocal1;
    tLocal1 = *(Object_141523A30*)sub_0000000141507130(pArg1);
    *(Object_141523A30*)pArg1 = *(Object_141523A30*)sub_0000000141507130(pArg2);
    *(Object_141523A30*)pArg2 = *(Object_141523A30*)sub_0000000141507130(&tLocal1);
}
