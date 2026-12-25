// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435AEFA0;
struct Object_1435AEFA0_1;
struct Object_1435AEFA0_2;
struct Object_1435AEFA0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1435AEFA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1435AEFA0_2
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
};

bool sub_00000001435B0370(void*, void*, void*, unsigned char);   // 0x00000001435B0370
void* sub_00000001435B0EC0(void*, void*);   // 0x00000001435B0EC0

// 0x00000001435AEFA0
bool sub_00000001435AEFA0(Object_1435AEFA0* pArg1, void* pArg2)
{
    Object_1435AEFA0_1* pLocal1 = (Object_1435AEFA0_1*)sub_00000001435B0EC0(&pArg1->n08, pArg2);
    if (!pLocal1)
    {
        return false;
    }
    Object_1435AEFA0_2* pLocal2 = (Object_1435AEFA0_2*)(&pLocal1->n10);
    return sub_00000001435B0370(pLocal2->p10, 0, (void*)(unsigned long long)pLocal2->n00, 1);
}
