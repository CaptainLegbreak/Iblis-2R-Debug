// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141585910;
struct Object_141585910_1;
struct Object_141585910_2;
struct Object_141585910_2
{
    void* _unk0x00[2];
};
struct Object_141585910_1
{
    virtual bool Slot0(void*, int);
};
struct Object_141585910
{
    void* _unk0x00[2];
};

void* sub_0000000141587180(void*, void*);   // 0x0000000141587180
void* sub_00000001415882B0(void*);   // 0x00000001415882B0
// iblis: differs its result is used here
void sub_0000000141588DF0(void*);   // 0x0000000141588DF0
void sub_0000000141588FB0(void*);   // 0x0000000141588FB0
void* sub_0000000141589330(void*, void*);   // 0x0000000141589330

// 0x0000000141585910
bool sub_0000000141585910(Object_141585910_1* pArg1, void* pArg2)
{
    Object_141585910 tLocal1;
    sub_00000001415882B0(&tLocal1);
    bool bLocal2 = pArg1->Slot0(&tLocal1, 6);
    Object_141585910_2 tLocal3;
    sub_0000000141589330(pArg2, sub_0000000141587180(&tLocal3, &tLocal1));
    sub_0000000141588FB0(&tLocal3);
    bool bLocal4 = bLocal2;
    sub_0000000141588DF0(&tLocal1);
    return bLocal4;
}
