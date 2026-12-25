// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439C5C60;
struct Object_1439C5C60
{
    void* _unk0x00[2];
};

void sub_00000001439C58E0(void*, void*);   // 0x00000001439C58E0

// 0x00000001439C5C60
void sub_00000001439C5C60(void* pArg1, void* pArg2, void* pArg3)
{
    *(Object_1439C5C60*)pArg1 = *(Object_1439C5C60*)pArg2;
    sub_00000001439C58E0(pArg1, pArg3);
}
