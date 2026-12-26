// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14060B700;
struct Object_1406099C0;
struct Object_1406099C0_1;
struct Object_14060B700
{
    Object_14060B700(void*);   // 0x000000014060B700
    Object_14060B700(const Object_14060B700&);
    void* _unk0x00[3];
};
struct Object_1406099C0
{
    unsigned char n00;                  // 0x00
};
struct Object_1406099C0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001406097B0(void*, void*, void*, Object_14060B700);   // 0x00000001406097B0
// iblis: differs an object is passed by value

// 0x00000001406099C0
void* sub_00000001406099C0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void**)pArg1 + (((long long)((char*)pArg2 - (char*)pArg1) >> 3) / 2);
    pArg2 = (char*)pArg2 - 8;
    unsigned long long nLocal2 = (((long long)((char*)pArg2 - (char*)pArg1) >> 3) + 1) / 8;
    void* pLocal3 = sub_00000001406097B0(pArg1, (void**)pArg1 + (nLocal2), (void**)pArg1 + (nLocal2 * 2), Object_14060B700(pArg3));
    void* pLocal4 = sub_00000001406097B0(&((Object_1406099C0*)((char*)pLocal1 - (nLocal2 << 3)))->n00, pLocal1, (void**)pLocal1 + (nLocal2), Object_14060B700(pArg3));
    void* pLocal5 = sub_00000001406097B0(&((Object_1406099C0_1*)((char*)pArg2 - (nLocal2 << 1 << 3)))->n00, (char*)pArg2 - (nLocal2 << 3), pArg2, Object_14060B700(pArg3));
    return sub_00000001406097B0(pLocal3, pLocal4, pLocal5, Object_14060B700(pArg3));
}
