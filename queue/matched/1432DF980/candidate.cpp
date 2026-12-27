// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_000000014327FDF0(void*);   // 0x000000014327FDF0

namespace pm_dx11 { namespace Extension { void* EndAFRUpdate(void* pArg1, Object_14101D360* pArg2, void* resource); } }

// 0x00000001432DF980
void* pm_dx11::Extension::EndAFRUpdate(void* pArg1, Object_14101D360* pArg2, void* resource)
{
    if (0)
        sub_000000014327FDF0(&resource);
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
