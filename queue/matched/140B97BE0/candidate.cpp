// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B97BE0;
struct Object_140B97BE0
{
    void* _unk0x00[2];
};

extern char g_0000000145D01E7F[];   // 0x0000000145D01E7F
void sub_0000000140B99BA0(int, int, void*);   // 0x0000000140B99BA0
void sub_0000000140BA3040(void*);   // 0x0000000140BA3040
bool sub_0000000140BA3D80(void*);   // 0x0000000140BA3D80
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140BA5150(void*, int);   // 0x0000000140BA5150
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B97BE0
void sub_0000000140B97BE0(int nArg1)
{
    Object_140B97BE0 tLocal1;
    sub_0000000140BA5150(&tLocal1, nArg1);
    if (!sub_0000000140BA3D80(&tLocal1))
    {
        sub_0000000140BA3040(&tLocal1);
        return;
    }
    sub_0000000140B99BA0(2, nArg1, g_0000000145D01E7F);
    sub_0000000140BA3040(&tLocal1);
}
