// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120_1;
struct Object_140384160;
struct Object_14059CD90;
struct Object_14059CD00;
struct Object_14059CD00_1;
struct Object_14059CD00
{
    void* _unk0x00[2];
};
struct Object_14059CD00_1
{
    void* _unk0x00[2];
};

void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014059CD90(Object_14059CD90*, Object_140384120_1*, void*);   // 0x000000014059CD90

// 0x000000014059CD00
void* sub_000000014059CD00(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14059CD00 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = from_c_str((Object_140384160*)pLocal1, pArg3);
    Object_14059CD00_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = from_c_str((Object_140384160*)pLocal4, pArg2);
    return sub_000000014059CD90((Object_14059CD90*)pArg1, (Object_140384120_1*)pLocal6, pLocal3);
}
