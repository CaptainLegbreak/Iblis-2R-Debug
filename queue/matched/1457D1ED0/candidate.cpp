// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457D1ED0;
struct Object_1457D1ED0
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_00000001403363A0(void*, void*);   // 0x00000001403363A0
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_00000001403B5EB0(void*, void*);   // 0x00000001403B5EB0
void* sub_00000001404819E0(void*, void*, void*);   // 0x00000001404819E0

// 0x00000001457D1ED0
void* sub_00000001457D1ED0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1457D1ED0 tLocal1;
    Array_14107D940(&tLocal1);
    long long nLocal2 = 0;
    long long nLocal3 = (long long)sub_00000001404819E0(pArg2, pArg3, nullptr);
    while (nLocal3 != -1)
    {
        Buffer tLocal4;
        sub_00000001403363A0(&tLocal1, sub_000000014039A230(pArg2, &tLocal4, (void*)nLocal2, (void*)(nLocal3 - nLocal2)));
        FreeBuffer(tLocal4);
        nLocal2 = nLocal3 + (long long)sub_000000014033EFC0(pArg3);
        nLocal3 = (long long)sub_00000001404819E0(pArg2, pArg3, (void*)nLocal2);
    }
    Buffer tLocal5;
    sub_00000001403363A0(&tLocal1, sub_000000014039A230(pArg2, &tLocal5, (void*)nLocal2, (void*)-1));
    FreeBuffer(tLocal5);
    sub_00000001403B5EB0(pArg1, &tLocal1);
    sub_0000000140335530(&tLocal1);
    return pArg1;
}
