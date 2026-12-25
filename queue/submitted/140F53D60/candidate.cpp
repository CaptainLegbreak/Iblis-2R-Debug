// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F53D60;
struct Object_140F53D60_1;
struct Object_140F53D60_1
{
    void* _unk0x00[2];
};
struct Object_140F53D60
{
    char _unk0x00[0x18];
};

void sub_0000000140787B80(void*);   // 0x0000000140787B80
bool sub_00000001408D7550(void*);   // 0x00000001408D7550
void* sub_00000001408D75E0(void*);   // 0x00000001408D75E0
void* sub_0000000140F51B50(void*);   // 0x0000000140F51B50
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140F53AC0(void*);   // 0x0000000140F53AC0

// 0x0000000140F53D60
void* sub_0000000140F53D60()
{
    Object_140F53D60 tLocal1;
    sub_0000000140F53AC0(&tLocal1);
    void* pLocal2 = nullptr;
    if (sub_00000001408D7550(&tLocal1))
    {
        Object_140F53D60_1 tLocal3;
        tLocal3 = *(Object_140F53D60_1*)sub_00000001408D75E0(&tLocal1);
        pLocal2 = sub_0000000140F51B50(&tLocal3);
    }
    void* pLocal4 = pLocal2;
    sub_0000000140787B80(&tLocal1);
    return pLocal4;
}
