// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415781F0;
struct Object_1415781F0_1;
struct Object_1415781F0_2;
struct sub_000000014157A740_This;
struct sub_000000014157A740_Value;
struct sub_000000014157A740_Value
{
    ~sub_000000014157A740_Value();   // 0x0000000141575B30
    // iblis: differs the destructor of the temporary
    void* _unk0x00[2];
};
struct sub_000000014157A740_This
{
    sub_000000014157A740_Value sub_000000014157A740();   // 0x000000014157A740
    // iblis: differs a member that gives the class back by value
    char _unk0x00[0x8];
};
struct Object_1415781F0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1415781F0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1415781F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
bool sub_000000014156ED00(void*, void*);   // 0x000000014156ED00
bool sub_000000014156EDB0(void*, void*);   // 0x000000014156EDB0
void* sub_0000000141576A50(void*);   // 0x0000000141576A50
void* sub_0000000141576A90(void*);   // 0x0000000141576A90

// 0x00000001415781F0
bool sub_00000001415781F0(Object_1415781F0_2** pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    bool bLocal4 = sub_00000001406D0AB0(pArg2, nullptr) && sub_000000014156EDB0(&((Object_1415781F0*)sub_0000000141576A50(pArg2))->n10, nullptr) && (pLocal2 = &(*pArg1)->n08, (pLocal1 = (pLocal3 = sub_0000000141576A90(&((Object_1415781F0_1*)sub_0000000141576A50(pArg2))->n10), (void*)&static_cast<const sub_000000014157A740_Value&>(((sub_000000014157A740_This*)pLocal3)->sub_000000014157A740())), sub_000000014156ED00(pLocal1, pLocal2)));
    return bLocal4;
}
