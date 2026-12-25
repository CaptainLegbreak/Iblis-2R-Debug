// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0F660;
struct Object_140A17C10;
struct Object_140A17C10_Arg3;
struct Object_140A24C50_1;
struct Object_140A24EB0_1;
struct Object_140A17C10_Arg3
{
    char _unk0x00[0x28];
};
struct Object_140A0F660
{
    void* _unk0x00[5];
};

void* sub_0000000140A17C10(Object_140A17C10*, Object_140A17C10*, Object_140A17C10_Arg3);   // 0x0000000140A17C10
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000140A183E0(void*, void*, void*, void*, void*, void*);   // 0x0000000140A183E0
void* sub_0000000140A24670(void*);   // 0x0000000140A24670
void sub_0000000140A246F0(void*);   // 0x0000000140A246F0
void* sub_0000000140A24C50(Object_140A24C50_1*);   // 0x0000000140A24C50
void* sub_0000000140A24EB0(Object_140A24EB0_1*, void*, void*);   // 0x0000000140A24EB0

// 0x0000000140A0F660
void* sub_0000000140A0F660(Object_140A24C50_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140A0F660 tLocal1;
    sub_0000000140A183E0(&tLocal1, pArg3, pArg4, &pArg6, &pArg5, pArg2);
    sub_0000000140A246F0(pArg2);
    void* pLocal2 = sub_0000000140A24C50(pArg1);
    Object_140A0F660 tLocal3;
    tLocal3 = tLocal1;
    Object_140A0F660 tLocal4;
    tLocal4 = tLocal3;
    Object_140A17C10* pLocal5 = (Object_140A17C10*)sub_0000000140A24C50(pArg1);
    Object_140A17C10* pLocal6 = (Object_140A17C10*)sub_0000000140A24670(pArg1);
    void* pLocal7 = sub_0000000140A17C10(pLocal6, pLocal5, *(Object_140A17C10_Arg3*)(&tLocal4));
    return sub_0000000140A24EB0((Object_140A24EB0_1*)pArg1, pLocal7, pLocal2);
}
