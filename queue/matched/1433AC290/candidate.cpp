// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433AC290;
struct Object_1433AC290_1;
struct D3D12_VERTEX_BUFFER_VIEW;
namespace pm_dx12 { struct Buffer; }
struct pmVertexBufferFormatDesc;
namespace pm_dx12 { struct VertexBufferFormat; }
struct Object_1433AC290_6;
struct Object_1433AC290_1
{
    long long _unk0x00[2];
};
struct Object_1433AC290
{
    Object_1433AC290_1 a00[32];
};
struct D3D12_VERTEX_BUFFER_VIEW
{
    void* BufferLocation;                   // 0x00
    int SizeInBytes;                        // 0x08
    int StrideInBytes;                      // 0x0C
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
struct pmVertexBufferFormatDesc
{
    int slot;                               // 0x00
};
namespace pm_dx12 {
struct VertexBufferFormat
{
    char _unk0x00[0x10];
    pmVertexBufferFormatDesc* desc;         // 0x10
};
}
struct Object_1433AC290_6
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    void* p38;                              // 0x38
};
struct Interface_1433AC290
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
    virtual void vf44(int, int, void*);
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10

// 0x00000001433AC290
void sub_00000001433AC290(Object_1433AC290_6* pArg1, int index, unsigned int count, void* vbfs, void* buffers, void* offsets, void* sizes)
{
    unsigned int i = 0;
    Object_1433AC290 views;
    for (; i < count; ++i)
    {
        pm_dx12::VertexBufferFormat* vbf = (pm_dx12::VertexBufferFormat*)((long long*)vbfs)[i];
        pm_dx12::Buffer* buffer = (pm_dx12::Buffer*)((long long*)buffers)[i];
        D3D12_VERTEX_BUFFER_VIEW* view = (D3D12_VERTEX_BUFFER_VIEW*)(&views.a00[i]);
        view->BufferLocation = (char*)buffer->gpuAddress + (unsigned int)((int*)offsets)[i];
        view->SizeInBytes = ((int*)sizes)[i];
        view->StrideInBytes = vbf->desc->slot;
        sub_0000000143365E10(pArg1->p38, buffer->managedObject);
    }
    ((Interface_1433AC290*)pArg1->p10)->vf44(index, count, count ? &views : 0);
}
