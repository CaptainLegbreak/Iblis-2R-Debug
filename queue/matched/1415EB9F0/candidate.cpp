// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415EB9F0;
struct Object_1415EB9F0_1;
struct Object_1415EB9F0_1
{
    void* _unk0x00[5];
};
struct Object_1415EB9F0
{
    char _unk0x00[0x898];
    Object_1415EB9F0_1 a898[1];
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x00000001415EB9F0
void* sub_00000001415EB9F0(Object_1415EB9F0* pArg1, int nArg2, void* pArg3)
{
    return Erase(&pArg1->a898[nArg2], pArg3);
}
