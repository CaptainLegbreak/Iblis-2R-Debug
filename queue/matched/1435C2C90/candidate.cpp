// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435C2C90;
struct Object_1435C2C90;
struct Object_1435C2C90
{
    void* _unk0x00[2];
};

void sub_00000001435BE770(void*, void*, void*, void*);   // 0x00000001435BE770

// 0x00000001435C2C90
void sub_00000001435C2C90(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1435C2C90 tLocal1;
    tLocal1 = *(Object_1435C2C90*)pArg3;
    sub_00000001435BE770(pArg1, pArg2, (void*)((long long)((char*)pArg2 - (char*)pArg1) >> 4), &tLocal1);
}
