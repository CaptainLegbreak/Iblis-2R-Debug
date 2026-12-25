// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_14069E4D0;
struct Object_14069E4D0
{
    void* _unk0x00[3];
};

void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990

// 0x000000014069E4D0
void* sub_000000014069E4D0(void* pArg1, void* pArg2)
{
    Object_14069E4D0 tLocal2;
    void* pLocal1 = GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal2));
    sub_000000014041E630((Object_14041E630_1*)pLocal1, (Object_14041E630*)pArg2);
    return pArg2;
}
