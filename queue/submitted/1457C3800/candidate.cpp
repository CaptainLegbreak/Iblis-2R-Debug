// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457C3800;
struct Object_1457C3800
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000143671A50(void*, void*);   // 0x0000000143671A50
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001457C3410(void*, int, void*);   // 0x00000001457C3410
void sub_00000001457C3F20(void*);   // 0x00000001457C3F20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457C3800
void sub_00000001457C3800(Object_1457C3800* pArg1)
{
    int nLocal1 = 0;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"ProcessHandles", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001457C3410(pArg1, sub_0000000143671A50(pArg1->p08, &nLocal1), &tLocal2);
    FreeBuffer(tLocal2);
    sub_00000001457C3F20(pArg1);
}
