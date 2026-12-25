// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6E630;
struct Object_142FF1670;
struct Object_142FF1670_1;
struct sub_0000000142E6F140_Object;
struct Object_142FF1670_1
{
    void* _unk0x00[8];
};
struct Object_142FF1670
{
    char _unk0x00[0x40];
};

void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
void* sub_0000000142E6E630(Object_142E6E630*);   // 0x0000000142E6E630

// 0x0000000142FF1670
void sub_0000000142FF1670(Object_142FF1670* pArg1, sub_0000000142E6F140_Object* pArg2)
{
    unsigned char* pLocal1 = sub_0000000142E6E5B0(pArg2);
    void* pLocal2 = sub_0000000142E6E630((Object_142E6E630*)pArg2);
    Object_142FF1670 tLocal3;
    Object_142FF1670_1 tLocal4;
    tLocal3 = *(Object_142FF1670*)sub_0000000141027E40(&tLocal4, pLocal2, pLocal1);
    *pArg1 = tLocal3;
}
