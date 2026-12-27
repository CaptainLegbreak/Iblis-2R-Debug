// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14330BB50;
struct Object_14332C7F0;

void sub_000000014330BB50(Object_14330BB50*, unsigned int, int, int, Object_14332C7F0**);   // 0x000000014330BB50

namespace pm_dx11 { namespace Device { void SetBufferViews(void* pArg1, void* table, unsigned int rangeIndex, int descIndex, int count, void* bufferViews); } }

// 0x00000001432F5CB0
void pm_dx11::Device::SetBufferViews(void* pArg1, void* table, unsigned int rangeIndex, int descIndex, int count, void* bufferViews)
{
    sub_000000014330BB50((Object_14330BB50*)table, rangeIndex, descIndex, count, (Object_14332C7F0**)bufferViews);
}
