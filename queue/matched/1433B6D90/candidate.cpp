// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433B6D90;
struct Object_1433B6D90
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

namespace pm_dx11 { namespace Extension {
void ReleaseDeviceAndContext(void*, void*, void*);   // 0x00000001433B68C0
// iblis: differs the object is seen here through a placeholder type of this unit
} }

// 0x00000001433B6D90
void sub_00000001433B6D90(Object_1433B6D90* pArg1, void* pArg2, void* pArg3)
{
    pm_dx11::Extension::ReleaseDeviceAndContext(pArg1, pArg2, pArg3);
    pArg1->p08 = 0;
    pArg1->p10 = 0;
}
