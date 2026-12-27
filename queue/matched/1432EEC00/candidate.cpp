// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct pmConstantBufferViewDesc;
struct Object_1432EEC00_1;
namespace pm_dx11 { struct ConstantBufferViewObj; }
struct Object_1432EEC00_3;
struct pmConstantBufferViewDesc
{
    void* buffer;                           // 0x00
    int offset;                             // 0x08
    int size;                               // 0x0C
};
struct Object_1432EEC00_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
namespace pm_dx11 {
struct ConstantBufferViewObj
{
    char _unk0x00[0x10];
    void* buffer;                           // 0x10
    int offset;                             // 0x18
    int size;                               // 0x1C
};
}
struct Object_1432EEC00_3
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_0000000143303120(void*);   // 0x0000000143303120

namespace pm_dx11 { namespace Device { void* CreateConstantBufferView(Object_1432EEC00_1* pArg1, void* pArg2, pmConstantBufferViewDesc* desc, Object_1432EEC00_3* outCBufferView); } }

// 0x00000001432EEC00
void* pm_dx11::Device::CreateConstantBufferView(Object_1432EEC00_1* pArg1, void* pArg2, pmConstantBufferViewDesc* desc, Object_1432EEC00_3* outCBufferView)
{
    void* buffer = desc->buffer;
    pm_dx11::ConstantBufferViewObj* cBufferView = (pm_dx11::ConstantBufferViewObj*)sub_0000000143303120(pArg1->p10);
    cBufferView->buffer = buffer;
    cBufferView->offset = desc->offset;
    cBufferView->size = desc->size;
    outCBufferView->p00 = cBufferView;
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
