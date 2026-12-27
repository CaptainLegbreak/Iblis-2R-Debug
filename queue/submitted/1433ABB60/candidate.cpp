// The code of 0x00000001433ABD30 with other addresses and constants; the names are placeholders.
struct Object_1433ABB60;
struct Object_1433ABB60_1;
struct D3D12_STREAM_OUTPUT_BUFFER_VIEW;
namespace pm_dx12 { struct Buffer; }
struct Object_1433ABB60_4;
struct Object_1433ABB60_5;
struct Object_1433ABB60_1
{
    long long _unk0x00[3];
};
struct Object_1433ABB60
{
    Object_1433ABB60_1 a00[4];
};
struct D3D12_STREAM_OUTPUT_BUFFER_VIEW
{
    void* BufferLocation;                   // 0x00
    void* SizeInBytes;                      // 0x08
    void* BufferFilledSizeLocation;         // 0x30
};
namespace pm_dx12 {
struct Buffer
{
    char _unk0x00[0x18];
    void* gpuAddress;                       // 0x18
    char _unk0x20[0x48];
    void* managedObject;                    // 0x68
};
}
struct Object_1433ABB60_4
{
    char _unk0x00[0xB90];
    void* pB90;                             // 0xB90
};
struct Object_1433ABB60_5
{
    char _unk0x00[0x28];
    Object_1433ABB60_4* p08;                // 0x08
    void* p10;                              // 0x30
    char _unk0x18[0x20];
    void* p38;                              // 0x58
};
struct Interface_1433ABB60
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
    virtual void vf45(int, int, void*);
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0

// 0x00000001433ABB60
void sub_00000001433ABB60(Object_1433ABB60_5* pArg1, unsigned int count, void* buffers, void* offsets, void* sizes)
{
    unsigned int i = 0;
    Object_1433ABB60 views;
    for (; i < count; ++i)
    {
        pm_dx12::Buffer* buffer = (pm_dx12::Buffer*)((long long*)buffers)[i];
        D3D12_STREAM_OUTPUT_BUFFER_VIEW* view = (D3D12_STREAM_OUTPUT_BUFFER_VIEW*)(&views.a00[i]);
        view->BufferLocation = buffer ? (char*)buffer->gpuAddress + (unsigned int)((int*)offsets)[i] : 0;
        view->SizeInBytes = (void*)(unsigned long long)(unsigned int)((int*)sizes)[i];
        view->BufferFilledSizeLocation = pArg1->p08->pB90;
        sub_0000000143365CF0(pArg1->p38, buffer ? buffer->managedObject : 0);
    }
    ((Interface_1433ABB60*)pArg1->p10)->vf45(0, count, &views);
}
