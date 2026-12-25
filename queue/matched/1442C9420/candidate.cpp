// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442C9420;
struct Object_1442C9420_1;
struct Object_1442C9420
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1442C9420_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};


// 0x00000001442C9420
void* sub_00000001442C9420(void* pArg1, void* pArg2)
{
    Object_1442C9420_1* pLocal2 = (Object_1442C9420_1*)pArg1;
    Object_1442C9420* pLocal1 = (Object_1442C9420*)pArg2;
    return (void*)((char*)pLocal1->p08 - (char*)pLocal2->p08);
}
