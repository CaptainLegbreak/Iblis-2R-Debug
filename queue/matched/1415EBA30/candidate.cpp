// The code of 0x00000001415EB9F0 with other addresses and constants; the names are placeholders.
struct Object_1415EBA30;
struct Object_1415EBA30_1;
struct Object_1415EBA30_1
{
    void* _unk0x00[5];
};
struct Object_1415EBA30
{
    char _unk0x00[0x9D8];
    Object_1415EBA30_1 a9D8[1];
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x00000001415EBA30
void* sub_00000001415EBA30(Object_1415EBA30* pArg1, int nArg2, void* pArg3)
{
    return Erase(&pArg1->a9D8[nArg2], pArg3);
}
