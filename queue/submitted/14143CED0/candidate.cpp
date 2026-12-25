// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14143CED0;
struct Object_14143CED0_1;
struct Object_14143CED0_1
{
    char _unk0x00[0x60];
};
struct Object_14143CED0
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x30];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void* sub_000000014143A690(void*, void*, void*);   // 0x000000014143A690
void* sub_000000014143D500(void*, void*);   // 0x000000014143D500
void* sub_000000014143D8F0(void*, void*);   // 0x000000014143D8F0
void* sub_000000014143DE60(void*);   // 0x000000014143DE60
void* sub_000000014143DE70(void*);   // 0x000000014143DE70

// 0x000000014143CED0
void* sub_000000014143CED0(void** pArg1, Object_14143CED0* pArg2, Object_14143CED0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014143DE70(&pArg4), ++pArg2)
    {
        Object_14143CED0_1 tLocal1;
        Buffer tLocal2;
        sub_000000014143D500(&tLocal1, sub_000000014143A690(&pArg5, &tLocal2, pArg2));
        sub_000000014143D8F0(sub_000000014143DE60(&pArg4), &tLocal1);
        sub_0000000140572060(&tLocal1);
        FreeBuffer(tLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
