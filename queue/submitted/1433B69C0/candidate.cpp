// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014101D360(void*, unsigned char);   // 0x000000014101D360
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001433B6CF0(void*, void*);   // 0x00000001433B6CF0

namespace pm_dx11 { namespace Extension { void* BeginAFRUpdate(void* pArg1, void* pArg2, void* resource, unsigned char action); } }

// 0x00000001433B69C0
void* pm_dx11::Extension::BeginAFRUpdate(void* pArg1, void* pArg2, void* resource, unsigned char action)
{
    if (0)
        sub_00000001433B6CF0(&resource, &action);
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
