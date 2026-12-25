// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357790_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14069F320;
struct Object_14069F320
{
    void* _unk0x00[3];
};

void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void* sub_000000014158F4E0(void*);   // 0x000000014158F4E0

// 0x000000014069F320
void* sub_000000014069F320(void* pArg1, void* pArg2, int nArg3)
{
    Object_14069F320 tLocal2;
    void* pLocal1 = sub_000000014158F4E0(&tLocal2);
    void* pLocal4;
    void* pLocal3 = sub_0000000140357790((Object_140357790_1*)sub_000000014041E630((Object_14041E630_1*)pLocal1, (Object_14041E630*)(&pLocal4)), 2);
    return sub_000000014069F0A0(*(int*)((char*)&pLocal3 + 0), *(int*)((char*)&pLocal3 + 4), pArg1, pArg2, 1, nArg3);
}
