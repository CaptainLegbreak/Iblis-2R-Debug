// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D3D12_CPU_DESCRIPTOR_HANDLE { unsigned long long ptr; };
struct CD3DX12_CPU_DESCRIPTOR_HANDLE : D3D12_CPU_DESCRIPTOR_HANDLE {};
struct D3D12_GPU_DESCRIPTOR_HANDLE { unsigned long long ptr; };
struct CD3DX12_GPU_DESCRIPTOR_HANDLE : D3D12_GPU_DESCRIPTOR_HANDLE {};
struct Object_14338E610;
struct Object_14338E610_1;
struct Object_14338E610_2;
struct Object_14338E610
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    void* p38;                          // 0x38
};
struct Object_14338E610_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    void* p68;                          // 0x68
};
struct Object_14338E610_2
{
    long long _unk0x00[2];
};
struct Interface_14338E610
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(D3D12_GPU_DESCRIPTOR_HANDLE, D3D12_CPU_DESCRIPTOR_HANDLE, void*, void*, int, void*);
};

void* sub_0000000143364DC0(unsigned char, void*, void*);   // 0x0000000143364DC0
bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_000000014339AC70(void*);   // 0x000000014339AC70
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x000000014338E610
bool sub_000000014338E610(Object_14338E610* pArg1, void* pArg2, void* pArg3)
{
    Object_14338E610_1* pLocal1 = (Object_14338E610_1*)pArg2;
    if (!sub_00000001433B33D0(&pArg1->n18))
    {
        sub_000000014339AC70((char*)pArg1 - 32);
    }
    Object_14338E610_2 tLocal4;
    ((Interface_14338E610*)pArg1->p10)->vf50(*(CD3DX12_GPU_DESCRIPTOR_HANDLE*)&pLocal1->p28, *(CD3DX12_CPU_DESCRIPTOR_HANDLE*)&pLocal1->p18, pLocal1->p10, sub_0000000143364DC0(pLocal1->n38, pArg3, &tLocal4), 0, 0);
    return sub_0000000143365E10(pArg1->p38, pLocal1->p68);
}
